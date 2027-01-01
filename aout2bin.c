//================================================================================
// aout2bin - convert a linked 6809 program to a Disk BASIC .bin file
//
// See LICENSE file for usage rights and obligations
//================================================================================

#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "decb.h"
#include "aout/aout.h"

//----------------------------------------
// write one block of memory to be loaded
//----------------------------------------
static int write_block(FILE *f, const uint8_t *data, uint32_t size, uint32_t base)
{
    BinFileHeader pre;

    if (size == 0)
        return 1;

    if (size > 0xFFFF || base > 0xFFFF || size > 0x10000 - base)
    {
        fprintf(stderr, "ERROR: segment does not fit in memory\n");
        return 0;
    }

    pre.zeros = 0;
    pre.length = htons((uint16_t)size);
    pre.start = htons((uint16_t)base);

    return fwrite(&pre, sizeof(pre), 1, f) == 1 && fwrite(data, size, 1, f) == 1;
}

//------------------------
// write out DECB .bin file
//------------------------
static int write_bin_file(FILE *f, aout_object_file_t *obj)
{
    BinFileTail post;

    post.ones = 255;
    post.zeros = 0;
    post.exec = htons((uint16_t)aout_get_entry_point(obj));

    // the bss segment is not initialized, so there is nothing to load
    return write_block(f, aout_text_ptr(obj), aout_get_text_size(obj), aout_get_text_base(obj))
        && write_block(f, aout_data_ptr(obj), aout_get_data_size(obj), aout_get_data_base(obj))
        && fwrite(&post, sizeof(post), 1, f) == 1;
}

//------------------------
// main entry point
//------------------------
int main(int argc, char *argv[])
{
    aout_object_file_t *obj;
    FILE *f;
    int ok;

    if (argc != 3)
    {
        fprintf(stderr, "usage: aout2bin program.out program.bin\n");
        return 1;
    }

    obj = aout_create();
    if (!obj || aout_read_file_named(obj, argv[1]) != AOUT_OK)
    {
        fprintf(stderr, "ERROR: cannot read '%s' as an a.out file\n", argv[1]);
        return 1;
    }

    if (!aout_is_executable(obj) || aout_get_machine(obj) != AOUT_MACH_6809)
    {
        fprintf(stderr, "ERROR: '%s' is not a linked 6809 program\n", argv[1]);
        return 1;
    }

    f = fopen(argv[2], "wb");
    if (!f)
    {
        fprintf(stderr, "ERROR: cannot open output file '%s' for writing\n", argv[2]);
        return 1;
    }

    ok = write_bin_file(f, obj);
    if (fclose(f) != 0)
        ok = 0;
    aout_free(obj);

    if (!ok)
    {
        fprintf(stderr, "ERROR: failed to write '%s'\n", argv[2]);
        remove(argv[2]);
        return 1;
    }
    return 0;
}
