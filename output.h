//================================================================================
// output formats shared by as09 and aout2bin
//
// See LICENSE file for usage rights and obligations
//================================================================================

#ifndef __OUTPUT_H
#define __OUTPUT_H

#include <stdio.h>
#include <stdint.h>

// a block of generated code or data
typedef struct
{
    const uint8_t *data;
    int size;
    int base;               // address, or offset from the start of a ROM
} Block;

// change addresses to offsets from the lowest one, for a ROM
void make_offsets(Block *blocks, int count);

// Intel hex, write any number of blocks and then the end
void write_hex_block(FILE *f, const Block *block);
void write_hex_end(FILE *f);

// Verilog or SystemVerilog ROM, source is the file it was made from
void write_verilog(FILE *f, const char *source, const Block *blocks, int count, int system_verilog, int synchronous);

#endif  // __OUTPUT_H
