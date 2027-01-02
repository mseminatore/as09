//================================================================================
// output formats shared by as09 and aout2bin
//
// See LICENSE file for usage rights and obligations
//================================================================================

#include "output.h"

#ifndef LOBYTE
#   define LOBYTE(word) ((word) & 0xFF)
#endif

#ifndef HIBYTE
#   define HIBYTE(word) (((word) & 0xFF00) >> 8)
#endif

//------------------------------------
// make addresses relative to the start
// of a ROM, which is the lowest one
//------------------------------------
void make_offsets(Block *blocks, int count)
{
    int start = count == 0 ? 0 : blocks[0].base;

    for (int i = 1; i < count; i++)
    {
        if (blocks[i].base < start)
            start = blocks[i].base;
    }
    for (int i = 0; i < count; i++)
        blocks[i].base -= start;
}

//------------------------
// write Intel hex records
//------------------------
void write_hex_block(FILE *f, const Block *block)
{
    const uint8_t *code = block->data;
    int rows = block->size / 16;
    int rem = block->size % 16;
    uint8_t crc_sum;
    int hex_addr;

    // write out all the full rows
    for (int row = 0; row < rows; row++)
    {
        crc_sum = 16;
        hex_addr = row * 16 + block->base;
        crc_sum += HIBYTE(hex_addr);
        crc_sum += LOBYTE(hex_addr);

        fprintf(f, ":10%04X00", hex_addr);
        for (int i = 0; i < 16; i++)
        {
            fprintf(f, "%02X", code[row * 16 + i]);
            crc_sum += code[row * 16 + i];
        }

        fprintf(f, "%02X\n", (uint8_t)((~crc_sum) + 1));
    }

    crc_sum = rem;
    hex_addr = rows * 16 + block->base;
    crc_sum += HIBYTE(hex_addr);
    crc_sum += LOBYTE(hex_addr);
    fprintf(f, ":%02X%04X00", rem, hex_addr);

    // write out the last partial row
    for (int i = 0; i < rem; i++)
    {
        fprintf(f, "%02X", code[rows * 16 + i]);
        crc_sum += code[rows * 16 + i];
    }

    fprintf(f, "%02X\n", (uint8_t)((~crc_sum) + 1));
}

//------------------------
// write end of hex file
//------------------------
void write_hex_end(FILE *f)
{
    fprintf(f, ":00000001FF\n");
}

//----------------------------
// generate template prologue
//----------------------------
static void prologue(const char *filename, FILE *f, int addr_bits, int data_bits, int system_verilog, int synchronous)
{
    const char *input_wire  = system_verilog ? "input logic" : "input wire";
    const char *output_reg  = system_verilog ? "output logic" : "output reg";
    const char *always_ff   = system_verilog ? "always_ff @(posedge clk)" : "always @(posedge clk)";
    const char *always_comb = system_verilog ? "always_comb" : "always @*";
    const char *reg         = system_verilog ? "logic" : "reg";

    fprintf(f, "`timescale 1ns / 1ps\n\n");
    fprintf(f, "//////////////////////////////////////////////////////////////////\n");
    fprintf(f, "// Verilog ROM file auto-generated from %s\n", filename);
    fprintf(f, "//\n");
    fprintf(f, "// Using as09, see https://github.com/mseminatore/as09\n");
    fprintf(f, "//////////////////////////////////////////////////////////////////\n");
    fprintf(f, "module rom\n");
    fprintf(f, "(\n");

    if (synchronous)
        fprintf(f, "\t%s clk,\n", input_wire);

    fprintf(f, "\t%s [%d : 0] addr,\n"
        "\t%s [%d : 0] data\n"
        ");\n\n",
        input_wire,
        addr_bits - 1,
        output_reg,
        data_bits - 1
    );

    if (synchronous)
        fprintf(f, "\t// internal address register\n"
            "\t%s [%d : 0] addr_reg;\n\n"
            "\t//--------------------\n"
            "\t// Sequential logic\n"
            "\t//--------------------\n"
            "\t%s\n"
            "\t\taddr_reg <= addr;\n\n",
            reg,
            addr_bits - 1,
            always_ff
        );

    fprintf(f, "\t//--------------------\n"
        "\t// Combinational logic\n"
        "\t//--------------------\n"
        "\t%s\n",
        always_comb
    );

    if (synchronous)
        fprintf(f, "\t\tcase (addr_reg)\n");
    else
        fprintf(f, "\t\tcase (addr)\n");
}

//-------------------------
// generate template epilog
//-------------------------
static void epilog(FILE *f) 
{
    fputs("\t\tendcase\n", f);
    fputs("endmodule\n", f);
}

//------------------------
// generate ROM data
//------------------------
void write_verilog(FILE *f, const char *source, const Block *blocks, int count, int system_verilog, int synchronous)
{
    const int addr_bits = 16;
    const int data_bits = 8;

    prologue(source, f, addr_bits, data_bits, system_verilog, synchronous);

    for (int b = 0; b < count; b++)
    {
        for (int i = 0; i < blocks[b].size; i++)
        {
            int num = blocks[b].data[i];
            fprintf(f, "\t\t\t%d'd%d: data = %d'h%X;\t// decimal: %d\n", addr_bits, blocks[b].base + i, data_bits, num, num);
        }
    }

    fprintf(f, "\t\t\tdefault: data = %d'd0;\n", data_bits);

    epilog(f);
}
