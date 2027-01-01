//================================================================================
// aout2bin - convert a linked 6809 program to a Disk BASIC .bin file, Intel hex or
//            a Verilog ROM
//
// See LICENSE file for usage rights and obligations
//================================================================================

#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "decb.h"
#include "output.h"
#include "aout/aout.h"

//----------------------------------------
// write one block of memory to be loaded
//----------------------------------------
static int write_bin_block(FILE *f, const Block *block)
{
    BinFileHeader pre;

    if (block->size > 0xFFFF)
    {
        fprintf(stderr, "ERROR: segment too large for a .bin file\n");
        return 0;
    }

    pre.zeros = 0;
    pre.length = htons((uint16_t)block->size);
    pre.start = htons((uint16_t)block->base);

    return fwrite(&pre, sizeof(pre), 1, f) == 1 && fwrite(block->data, block->size, 1, f) == 1;
}

//------------------------
// write end of .bin file
//------------------------
static int write_bin_end(FILE *f, uint16_t exec)
{
    BinFileTail post;

    post.ones = 255;
    post.zeros = 0;
    post.exec = htons(exec);

    return fwrite(&post, sizeof(post), 1, f) == 1;
}

//----------------------------------------
// add a segment to the blocks, if it has
// any contents. Returns FALSE if it can't
// be a part of a 6809 program
//----------------------------------------
static int add_block(Block *blocks, int *count, const uint8_t *data, uint32_t size, uint32_t base)
{
    if (size == 0)
        return 1;

    if (base > 0xFFFF || size > 0x10000 - base)
        return 0;

    blocks[*count].data = data;
    blocks[*count].size = (int)size;
    blocks[*count].base = (int)base;
    (*count)++;
    return 1;
}

static int usage(void)
{
    fputs("usage: aout2bin [options] program.out outfile\n\n"
        "-b\tDisk BASIC .bin file (default)\n"
        "-x\tIntel hex file\n"
        "-r\tVerilog rom file\n"
        "-s\tuse System Verilog\n"
        "-a\tgenerate asynchronous rom\n", stderr);
    return 1;
}

//------------------------
// main entry point
//------------------------
int main(int argc, char *argv[])
{
    aout_object_file_t *obj;
    Block blocks[2];
    int count = 0;
    int format = 'b', system_verilog = 0, synchronous = 1;
    int arg, ok = 1;
    FILE *f;

    for (arg = 1; arg < argc && argv[arg][0] == '-'; arg++)
    {
        switch (argv[arg][1])
        {
        case 'b':
        case 'x':
        case 'r':
            format = argv[arg][1];
            break;
        case 's':
            format = 'r';
            system_verilog = 1;
            break;
        case 'a':
            format = 'r';
            synchronous = 0;
            break;
        default:
            return usage();
        }
    }

    if (argc - arg != 2)
        return usage();

    const char *infile = argv[arg];
    const char *outfile = argv[arg + 1];

    obj = aout_create();
    if (!obj || aout_read_file_named(obj, infile) != AOUT_OK)
    {
        fprintf(stderr, "ERROR: cannot read '%s' as an a.out file\n", infile);
        return 1;
    }

    // the bss segment is not initialized, so there is nothing to load
    if (!aout_is_executable(obj) || aout_get_machine(obj) != AOUT_MACH_6809 ||
        !add_block(blocks, &count, aout_text_ptr(obj), aout_get_text_size(obj), aout_get_text_base(obj)) ||
        !add_block(blocks, &count, aout_data_ptr(obj), aout_get_data_size(obj), aout_get_data_base(obj)))
    {
        fprintf(stderr, "ERROR: '%s' is not a linked 6809 program\n", infile);
        return 1;
    }

    f = fopen(outfile, "wb");
    if (!f)
    {
        fprintf(stderr, "ERROR: cannot open output file '%s' for writing\n", outfile);
        return 1;
    }

    if (format == 'r')
    {
        // the ROM starts at the lowest address
        int start = count == 0 ? 0 : blocks[0].base;
        if (count == 2 && blocks[1].base < start)
            start = blocks[1].base;

        for (int i = 0; i < count; i++)
            blocks[i].base -= start;

        write_verilog(f, infile, blocks, count, system_verilog, synchronous);
    }
    else if (format == 'x')
    {
        for (int i = 0; i < count; i++)
            write_hex_block(f, &blocks[i]);
        write_hex_end(f);
    }
    else
    {
        for (int i = 0; i < count && ok; i++)
            ok = write_bin_block(f, &blocks[i]);
        ok = ok && write_bin_end(f, (uint16_t)aout_get_entry_point(obj));
    }

    if (ferror(f))
        ok = 0;
    if (fclose(f) != 0)
        ok = 0;
    aout_free(obj);

    if (!ok)
    {
        fprintf(stderr, "ERROR: failed to write '%s'\n", outfile);
        remove(outfile);
        return 1;
    }
    return 0;
}
