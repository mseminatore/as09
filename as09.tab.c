/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton implementation for Bison's Yacc-like parsers in C

   Copyright (C) 1984, 1989, 1990, 2000, 2001, 2002, 2003, 2004, 2005, 2006
   Free Software Foundation, Inc.

   This program is free software; you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation; either version 2, or (at your option)
   any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program; if not, write to the Free Software
   Foundation, Inc., 51 Franklin Street, Fifth Floor,
   Boston, MA 02110-1301, USA.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "2.3"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Using locations.  */
#define YYLSP_NEEDED 0



/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     EQU = 258,
     INCLUDE = 259,
     SET = 260,
     ID = 261,
     STRING = 262,
     CHAR = 263,
     ABX = 264,
     ASLA = 265,
     ASLB = 266,
     ASRA = 267,
     ASRB = 268,
     CLRA = 269,
     CLRB = 270,
     COMA = 271,
     COMB = 272,
     CWAI = 273,
     DAA = 274,
     DECA = 275,
     DECB = 276,
     INCA = 277,
     INCB = 278,
     LSLA = 279,
     LSLB = 280,
     LSRA = 281,
     LSRB = 282,
     MUL = 283,
     NEGA = 284,
     NEGB = 285,
     NOP = 286,
     ROLA = 287,
     ROLB = 288,
     RORA = 289,
     RORB = 290,
     RTI = 291,
     RTS = 292,
     SEX = 293,
     SWI = 294,
     SWI2 = 295,
     SWI3 = 296,
     SYNC = 297,
     TSTA = 298,
     TSTB = 299,
     TST = 300,
     ADCA = 301,
     ADCB = 302,
     ADDA = 303,
     ADDB = 304,
     ADDD = 305,
     ANDA = 306,
     ANDB = 307,
     ANDCC = 308,
     ASL = 309,
     ASR = 310,
     BCC = 311,
     BCS = 312,
     BEQ = 313,
     BGE = 314,
     BGT = 315,
     BHI = 316,
     BHS = 317,
     BITA = 318,
     BITB = 319,
     BLE = 320,
     BLO = 321,
     BLS = 322,
     BLT = 323,
     BMI = 324,
     BNE = 325,
     BPL = 326,
     BRA = 327,
     BRN = 328,
     BSR = 329,
     BVC = 330,
     BVS = 331,
     CLR = 332,
     CMPA = 333,
     CMPB = 334,
     CMPD = 335,
     CMPS = 336,
     CMPU = 337,
     CMPX = 338,
     CMPY = 339,
     COM = 340,
     DEC = 341,
     EORA = 342,
     EORB = 343,
     EXG = 344,
     INC = 345,
     JMP = 346,
     JSR = 347,
     TFR = 348,
     LBCC = 349,
     LBCS = 350,
     LBEQ = 351,
     LBGE = 352,
     LBGT = 353,
     LBHI = 354,
     LBHS = 355,
     LBLE = 356,
     LBLO = 357,
     LBLS = 358,
     LBLT = 359,
     LBMI = 360,
     LBNE = 361,
     LBPL = 362,
     LBRA = 363,
     LBRN = 364,
     LBSR = 365,
     LBVC = 366,
     LBVS = 367,
     LDA = 368,
     LDB = 369,
     LDD = 370,
     LDS = 371,
     LDU = 372,
     LDX = 373,
     LDY = 374,
     LEAX = 375,
     LEAY = 376,
     LEAS = 377,
     LEAU = 378,
     LSL = 379,
     LSR = 380,
     NEG = 381,
     ORA = 382,
     ORB = 383,
     ORCC = 384,
     PSHS = 385,
     PSHU = 386,
     PULS = 387,
     PULU = 388,
     SBCA = 389,
     SBCB = 390,
     ROL = 391,
     ROR = 392,
     STA = 393,
     STB = 394,
     STD = 395,
     STX = 396,
     STY = 397,
     STS = 398,
     STU = 399,
     SUBA = 400,
     SUBB = 401,
     SUBD = 402,
     NUMBER = 403,
     A = 404,
     B = 405,
     D = 406,
     X = 407,
     Y = 408,
     U = 409,
     S = 410,
     PC = 411,
     CC = 412,
     DP = 413,
     PCR = 414,
     SETDP = 415,
     ORG = 416,
     FCB = 417,
     FDB = 418,
     FCC = 419,
     RMB = 420,
     END = 421,
     FCZ = 422,
     IMPORT = 423,
     EXPORT = 424,
     SECTION = 425,
     SETC = 426,
     CLRC = 427,
     SETZ = 428,
     CLRZ = 429,
     CLRD = 430,
     ASLD = 431,
     ASRD = 432
   };
#endif
/* Tokens.  */
#define EQU 258
#define INCLUDE 259
#define SET 260
#define ID 261
#define STRING 262
#define CHAR 263
#define ABX 264
#define ASLA 265
#define ASLB 266
#define ASRA 267
#define ASRB 268
#define CLRA 269
#define CLRB 270
#define COMA 271
#define COMB 272
#define CWAI 273
#define DAA 274
#define DECA 275
#define DECB 276
#define INCA 277
#define INCB 278
#define LSLA 279
#define LSLB 280
#define LSRA 281
#define LSRB 282
#define MUL 283
#define NEGA 284
#define NEGB 285
#define NOP 286
#define ROLA 287
#define ROLB 288
#define RORA 289
#define RORB 290
#define RTI 291
#define RTS 292
#define SEX 293
#define SWI 294
#define SWI2 295
#define SWI3 296
#define SYNC 297
#define TSTA 298
#define TSTB 299
#define TST 300
#define ADCA 301
#define ADCB 302
#define ADDA 303
#define ADDB 304
#define ADDD 305
#define ANDA 306
#define ANDB 307
#define ANDCC 308
#define ASL 309
#define ASR 310
#define BCC 311
#define BCS 312
#define BEQ 313
#define BGE 314
#define BGT 315
#define BHI 316
#define BHS 317
#define BITA 318
#define BITB 319
#define BLE 320
#define BLO 321
#define BLS 322
#define BLT 323
#define BMI 324
#define BNE 325
#define BPL 326
#define BRA 327
#define BRN 328
#define BSR 329
#define BVC 330
#define BVS 331
#define CLR 332
#define CMPA 333
#define CMPB 334
#define CMPD 335
#define CMPS 336
#define CMPU 337
#define CMPX 338
#define CMPY 339
#define COM 340
#define DEC 341
#define EORA 342
#define EORB 343
#define EXG 344
#define INC 345
#define JMP 346
#define JSR 347
#define TFR 348
#define LBCC 349
#define LBCS 350
#define LBEQ 351
#define LBGE 352
#define LBGT 353
#define LBHI 354
#define LBHS 355
#define LBLE 356
#define LBLO 357
#define LBLS 358
#define LBLT 359
#define LBMI 360
#define LBNE 361
#define LBPL 362
#define LBRA 363
#define LBRN 364
#define LBSR 365
#define LBVC 366
#define LBVS 367
#define LDA 368
#define LDB 369
#define LDD 370
#define LDS 371
#define LDU 372
#define LDX 373
#define LDY 374
#define LEAX 375
#define LEAY 376
#define LEAS 377
#define LEAU 378
#define LSL 379
#define LSR 380
#define NEG 381
#define ORA 382
#define ORB 383
#define ORCC 384
#define PSHS 385
#define PSHU 386
#define PULS 387
#define PULU 388
#define SBCA 389
#define SBCB 390
#define ROL 391
#define ROR 392
#define STA 393
#define STB 394
#define STD 395
#define STX 396
#define STY 397
#define STS 398
#define STU 399
#define SUBA 400
#define SUBB 401
#define SUBD 402
#define NUMBER 403
#define A 404
#define B 405
#define D 406
#define X 407
#define Y 408
#define U 409
#define S 410
#define PC 411
#define CC 412
#define DP 413
#define PCR 414
#define SETDP 415
#define ORG 416
#define FCB 417
#define FDB 418
#define FCC 419
#define RMB 420
#define END 421
#define FCZ 422
#define IMPORT 423
#define EXPORT 424
#define SECTION 425
#define SETC 426
#define CLRC 427
#define SETZ 428
#define CLRZ 429
#define CLRD 430
#define ASLD 431
#define ASRD 432




/* Copy the first part of user declarations.  */


#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <ctype.h>
#include <string.h>
#include <stdint.h>
#include <assert.h>
#include "as09.h"
#include "decb.h"
#include "aout/aout.h"

// command line switches
const char * g_szOutputFilename = "a.out";
int g_bDebug        = FALSE;
int g_bSyncROM      = TRUE;
int g_bROM          = FALSE;
int g_bSystemV      = FALSE;
int g_bBinaryRom    = FALSE;
int g_bCompactFile  = FALSE;
int g_bHexFile      = FALSE;
int g_bSymbols      = FALSE;
int g_bUnreferenced = FALSE;
int g_bObject       = FALSE;

// parser tracking
int lineno = 1;
int err_count = 0;
int warn_count = 0;

// assembler input and output files
FILE *yyin = NULL;
FILE *fout = NULL;

// code segment
uint16_t addr = 0;
uint8_t text_code[MAX_CODE];
uint8_t data_code[MAX_CODE];
uint8_t *code = text_code;          // code or data being generated, NULL for bss
int code_overflow = FALSE;
int current_section = SYM_TEXT;     // always SYM_TEXT unless generating an object file
uint16_t text_size = 0;             // sizes of the sections, except that
uint16_t data_size = 0;             // addr is the size of the current one
uint16_t bss_size = 0;
uint16_t direct_page_addr = 0;
uint16_t origin_addr = 0;
uint16_t start_addr = 0;

// symbol table
Symbol_t symbols[MAX_SYMBOLS];
int symbol_count = 0;

// fixups
Fixup_t fixups[MAX_FIXUPS];         // list of address fixups
int fixup_count = 0;                // count of address fixups
int fixup_pending_index = FP_NONE;  // index of currently pending fixup 

// object file being generated, if any
aout_object_file_t *object_file = NULL;

// instruction buffer
uint8_t inst_buf[INB_SIZE];
int inst_ptr = 0;
int pcr_operand_size = 0;           // bytes in known PC relative offset, if any

// file descriptor stack
#define MAX_FILE_STACK 50

int file_stack_ptr = 0;
FileNode file_nodes[MAX_FILE_STACK];

#define LAST_SYMBOL       symbols[symbol_count - 1]
#define CURRENT_FILE      file_nodes[file_stack_ptr].filename
#define CURRENT_LINENO    file_nodes[file_stack_ptr].yylineno

const char *fixup_names[] =
{
    "FIXUP_NOCHANGE",
    "FIXUP_IMM8",
    "FIXUP_IMM16",
    "FIXUP_REL8",
    "FIXUP_REL16",
};

Opcodes opcodes[] = 
{
    // Immediate, Direct, Indexed, Extended
    {0x89, 0x99, 0xA9, 0xB9},   // ADCA
    {0xC9, 0xD9, 0xE9, 0xF9},   // ADCB
    {0x8B, 0x9B, 0xAB, 0xBB},   // ADDA
    {0xCB, 0xDB, 0xEB, 0xFB},   // ADDB
    {0xC3, 0xD3, 0xE3, 0xF3},   // ADDD
    {0x84, 0x94, 0xA4, 0xB4},   // ANDA
    {0xC4, 0xD4, 0xE4, 0xF4},   // ANDB
    {0x00, 0x08, 0x68, 0x78},   // ASL
    {0x00, 0x07, 0x67, 0x77},   // ASR
    {0x85, 0x95, 0xA5, 0xB5},   // BITA
    {0xC5, 0xD5, 0xE5, 0xF5},   // BITB
    {0x00, 0x0F, 0x6F, 0x7F},   // CLR
    {0x81, 0x91, 0xA1, 0xB1},   // CMPA
    {0xC1, 0xD1, 0xE1, 0xF1},   // CMPB
    {0x83, 0x93, 0xA3, 0xB3},   // CMPD
    {0x8C, 0x9C, 0xAC, 0xBC},   // CMPS
    {0x00, 0x03, 0x63, 0x73},   // COM
    {0x00, 0x0A, 0x6A, 0x7A},   // DEC
    {0x88, 0x98, 0xA8, 0xB8},   // EORA
    {0xC8, 0xD8, 0xE8, 0xF8},   // EORB
    {0x00, 0x0C, 0x6C, 0x7C},   // INC
    {0x00, 0x0E, 0x6E, 0x7E},   // JMP
    {0x00, 0x9D, 0xAD, 0xBD},   // JSR
    {0x86, 0x96, 0xA6, 0xB6},   // LDA
    {0xC6, 0xD6, 0xE6, 0xF6},   // LDB
    {0xCC, 0xDC, 0xEc, 0xFC},   // LDD
    {0xCE, 0xDE, 0xEE, 0xFE},   // LDU
    {0x8E, 0x9E, 0xAE, 0xBE},   // LDX
    {0x00, 0x00, 0x30, 0x00},   // LEAX
    {0x00, 0x00, 0x31, 0x00},   // LEAY
    {0x00, 0x00, 0x32, 0x00},   // LEAS
    {0x00, 0x00, 0x33, 0x00},   // LEAU
    {0x00, 0x08, 0x68, 0x78},   // LSL
    {0x00, 0x04, 0x64, 0x74},   // LSR
    {0x00, 0x00, 0x60, 0x70},   // NEG
    {0x8A, 0x9A, 0xAA, 0xBA},   // ORA
    {0xCA, 0xDA, 0xEA, 0xFA},   // ORB
    {0x00, 0x09, 0x69, 0x79},   // ROL
    {0x00, 0x06, 0x66, 0x76},   // ROR
    {0x82, 0x92, 0xA2, 0xB2},   // SBCA
    {0xC2, 0xD2, 0xE2, 0xF2},   // SBCB
    {0x00, 0x97, 0xA7, 0xB7},   // STA
    {0x00, 0xD7, 0xE7, 0xF7},   // STB
    {0x00, 0xDD, 0xED, 0xFD},   // STD
    {0x00, 0xDF, 0xEF, 0xFF},   // STS
    {0x00, 0xDF, 0xEF, 0xFF},   // STU
    {0x00, 0x9F, 0xAF, 0xBF},   // STX
    {0x00, 0x9F, 0xAF, 0xBF},   // STY
    {0x80, 0x90, 0xA0, 0xB0},   // SUBA
    {0xC0, 0xD0, 0xE0, 0xF0},   // SUBB
    {0x83, 0x93, 0xA3, 0xB3},   // SUBD
    {0x00, 0x0D, 0x6D, 0x7D}    // TST
};

//-----------------------------------
// Verilog vs. SystemVerilog strings
//-----------------------------------
char *input_wire    = "input wire";
char *output_reg    = "output reg";
char *always_ff     = "always @(posedge clk)";
char *always_comb   = "always @*";
char *reg           = "reg";

//------------------------
// error routine
//------------------------
void yyerror(char *s)
{
    fprintf(stderr, "ERROR: '%s' in file '%s' near line %d\n", s, CURRENT_FILE, CURRENT_LINENO);
    err_count++;
}

//------------------------
// error routine
//------------------------
void yywarning(char *s)
{
    fprintf(stderr, "WARNING: '%s' in file '%s' near line %d\n", s, CURRENT_FILE, CURRENT_LINENO);
    warn_count++;
}

//-----------------------------------
// logging function
//-----------------------------------
void LOG(const char *fmt, ...)
{
    if (!g_bDebug)
    {
        return;
    }
    
	char buf[BUF_SIZE];
	va_list valist;

	va_start(valist, fmt);
	vsnprintf(buf, BUF_SIZE - 1, fmt, valist);
	va_end(valist);

	fputs(buf, stdout);
}

//-----------------------------------
// push new input file onto the stack
//-----------------------------------
void push_file_stack(const char *filename)
{
    if (file_stack_ptr + 1 > MAX_FILE_STACK)
        yyerror("too many includes!");

    FILE *fptr = fopen(filename, "rt");
    if (!fptr)
        yyerror("include file not found");

    file_stack_ptr++;
    file_nodes[file_stack_ptr].fptr = fptr;
    file_nodes[file_stack_ptr].filename = strdup(filename);
    file_nodes[file_stack_ptr].yylineno = 1;
    file_nodes[file_stack_ptr].column = 1;

    yyin = fptr;
    LOG("Push '%s' onto parser input stack (depth = %d)\n", filename, file_stack_ptr);
}

//-----------------------------------
// pop input file off the stack
//-----------------------------------
void pop_file_stack()
{
    if (file_stack_ptr <= 0)
        yyerror("file stack underflow!");

    LOG("Popping '%s' from parser input stack (depth = %d)\n", file_nodes[file_stack_ptr].filename, file_stack_ptr-1);

    free(file_nodes[file_stack_ptr].filename);
    fclose(file_nodes[file_stack_ptr].fptr);

    file_stack_ptr--;
    yyin = file_nodes[file_stack_ptr].fptr;
}

//-----------------------------------
// next next char from input stream
//-----------------------------------
int getch()
{
    return fgetc(yyin);
}

//-----------------------------------
// put char back to input stream
//-----------------------------------
int ungetch(int c)
{
    return ungetc(c, yyin);
}

//----------------------------------------------
// helper function to accumulate generated code
//----------------------------------------------
void emit(uint8_t v)
{
    if (!code)
    {
        static int last_error = 0;
        if (last_error != lineno)
            yyerror("only RMB is allowed in the BSS section");
        last_error = lineno;
        return;
    }

    if (addr >= MAX_CODE)
    {
        if (!code_overflow)
            yyerror("program too large");
        code_overflow = TRUE;
        return;
    }

    code[addr] = v;
    addr++;
}

//----------------------------------------------
// reserve space
//----------------------------------------------
void reserve(int count)
{
    int limit = code ? MAX_CODE : 0xFFFF;

    if (count < 0 || count > limit - addr)
        yyerror("invalid size");
    else
        addr += count;
}

//----------------------------------------------
// size of a section, which may be the current one
//----------------------------------------------
uint16_t *section_size(int section)
{
    return section == SYM_TEXT ? &text_size : section == SYM_DATA ? &data_size : &bss_size;
}

uint8_t *section_code(int section)
{
    return section == SYM_TEXT ? text_code : section == SYM_DATA ? data_code : NULL;
}

//----------------------------------------------
// continue at the end of another section
//----------------------------------------------
void switch_section(int section)
{
    *section_size(current_section) = addr;
    current_section = section;
    addr = *section_size(section);
    code = section_code(section);
}

void select_section(const char *name)
{
    if (!g_bObject)
        yyerror("SECTION requires object file output");
    else if (!strcasecmp(name, "TEXT"))
        switch_section(SYM_TEXT);
    else if (!strcasecmp(name, "DATA"))
        switch_section(SYM_DATA);
    else if (!strcasecmp(name, "BSS"))
        switch_section(SYM_BSS);
    else
        yyerror("section must be TEXT, DATA or BSS");
}

//----------------------------------------------
// helper function to accumulate word values
//----------------------------------------------
void emit_word(uint16_t v)
{
    emit(HIBYTE(v));
    emit(LOBYTE(v));
}

//----------------------------------------------
// helper function to queue generated code
//----------------------------------------------
void emit_buf(uint8_t v)
{
    if (inst_ptr >= INB_SIZE)
    {
        yyerror("instruction buffer overflow");
        return;
    }
    inst_buf[inst_ptr++] = v;
}

//----------------------------------------------
// helper function to queue a code word
//----------------------------------------------
void emit_buf_word(uint16_t v)
{
    emit_buf(HIBYTE(v));
    emit_buf(LOBYTE(v));
}

//----------------------------------------------
// helper function to emit a string
//----------------------------------------------
void emit_str(const char *s)
{
    for (int i = 0; i < strlen(s); i++)
        emit(s[i]);
}

//----------------------------------------------
// helper function to emit queued code
//----------------------------------------------
void write_inb()
{
    // emit queued instruction codes
    for (int i = 0; i < inst_ptr; i++)
        emit(inst_buf[i]);

    // mark instruction queue as empty
    inst_ptr = 0;
}

//------------------------
// convert int to int5
//------------------------
int8_t to_int5(int val)
{
    int8_t i5 = val & 0xF;
    if (val < 0)
        i5 |= 0x10;

    return i5;
}

//------------------------
// convert int to int8
//------------------------
int8_t to_int8(int val)
{
    int8_t i8 = val & 0x7F;
    if (val < 0)
        i8 |= 0x80;

    return i8;
}

//------------------------
// convert int to int8
//------------------------
int16_t to_int16(int val)
{
    int16_t i16 = val & 0x7FFF;
    if (val < 0)
        i16 |= 0x8000;

    return i16;
}

//----------------------------------------------------
// compute postbyte for direct addressing with offset
//----------------------------------------------------
void constant_offset_direct(int16_t offset, int index_reg)
{
    if (offset == 0)
    {
        if (fixup_pending_index != FP_NONE)
        {
            yyerror("unexpected pending fixup in addressing mode");
            return;
        }
        emit_buf(0x84 | (index_reg << 5));
    }
    else if (offset >= -16 && offset <= 15)
    {
        // compute 5-bit signed value
        char byte_offset = offset & 0xF;
        if (offset < 0)
            byte_offset |= 0x10;

        if (fixup_pending_index != FP_NONE)
        {
            yyerror("unexpected pending fixup in addressing mode");
            return;
        }
        emit_buf(byte_offset | (index_reg << 5));
    }
    else if (offset >= -128 && offset <= 127)
    {
        // compute 8-bit signed value
        char byte_offset = offset & 0x7F;
        if (offset < 0)
            byte_offset |= 0x80;

        emit_buf(0x88 | (index_reg << 5));
        emit_buf(byte_offset);
    }
    else
    {
        emit_buf(0x89 | (index_reg << 5));
        emit_buf_word(offset);
    }
}

//------------------------------------------------------
// compute postbyte for indirect addressing with offset
//------------------------------------------------------
void constant_offset_indirect(int16_t offset, int index_reg)
{
    if (offset == 0)
    {
        if (fixup_pending_index != FP_NONE)
        {
            yyerror("unexpected pending fixup in addressing mode");
            return;
        }
        emit_buf(0x94 | (index_reg << 5));
    }
    else if (offset >= -128 && offset <= 127)
    {
        // compute 8-bit signed value
        char byte_offset = offset & 0x7F;
        if (offset < 0)
            byte_offset |= 0x80;

        emit_buf(0x98 | (index_reg << 5));
        emit_buf(byte_offset);
    }
    else
    {
        emit_buf(0x99 | (index_reg << 5));
        emit_buf_word(offset);
    }
}

//----------------------------------------------------------------
// compute postbyte for direct addressing offset from accumulator
//----------------------------------------------------------------
void accumulator_offset_direct(int accumulator, int index_reg)
{
    switch(accumulator)
    {
    case 0: // A
        emit_buf(0x86 | (index_reg << 5));
        break;

    case 1: // B
        emit_buf(0x85 | (index_reg << 5));
        break;

    case 2: // D
        emit_buf(0x8B | (index_reg << 5));
        break;

    default:
        yyerror("invalid accumulator value");
    }
}

//------------------------------------------------------------------
// compute postbyte for indirect addressing offset from accumulator
//------------------------------------------------------------------
void accumulator_offset_indirect(int accumulator, int index_reg)
{
    switch(accumulator)
    {
    case 0: // A
        emit_buf(0x96 | (index_reg << 5));
        break;

    case 1: // B
        emit_buf(0x95 | (index_reg << 5));
        break;

    case 2: // D
        emit_buf(0x9B | (index_reg << 5));
        break;

    default:
        yyerror("invalid accumulator value");
    }
}

//----------------------------------------------------
// alter the type of fixup and potentially adjust addr
//----------------------------------------------------
void adjust_fixup(FIXUP_TYPE fixup_type, int adjustment)
{
    // see if we need to adjust a fixup based on address mode
    if (fixup_pending_index != FP_NONE)
    {
        if (fixup_type != FIXUP_NOCHANGE)
            fixups[fixup_pending_index].type = fixup_type;

        fixups[fixup_pending_index].addr += adjustment;
        LOG("Updating fixup type to %s and addr by %d to %d\n", fixup_names[fixup_type], adjustment, fixups[fixup_pending_index].addr);
    }
}

//----------------------------------------------------
// compute postbyte for offset from index register
//----------------------------------------------------
void index_offset(Expr e, int index_reg, int indirect)
{
    if (e.sym != SYM_NONE)
    {
        // not known yet, so allow for any offset
        emit_buf((indirect ? 0x99 : 0x89) | (index_reg << 5));
        emit_buf_word(expr_operand(e, FIXUP_IMM16));
        adjust_fixup(FIXUP_NOCHANGE, 1);
    }
    else if (indirect)
        constant_offset_indirect(e.value, index_reg);
    else
        constant_offset_direct(e.value, index_reg);
}

//----------------------------------------------------
// compute postbyte for PC relative addressing
//----------------------------------------------------
void pcr_offset(Expr e, int indirect)
{
    if (e.sym != SYM_NONE)
    {
        emit_buf(indirect ? 0x9D : 0x8D);
        emit_buf_word(expr_operand(e, FIXUP_REL16));
        adjust_fixup(FIXUP_NOCHANGE, 1);
        return;
    }

    if (g_bObject)
    {
        yyerror("PC relative reference to an absolute address in object file");
        return;
    }

    int16_t offset = e.value - (addr + origin_addr + 3);

    // leave room for prefixed_operand() to subtract one
    if (offset > -128 && offset <= 127)
    {
        emit_buf(indirect ? 0x9C : 0x8C);
        emit_buf(LOBYTE(offset));
        pcr_operand_size = 1;
    }
    else
    {
        emit_buf(indirect ? 0x9D : 0x8D);
        emit_buf_word(offset - 1);
        pcr_operand_size = 2;
    }
}

//----------------------------------------------------
// operands assume a one byte opcode, so correct the
// one just written if the opcode had a prefix byte
//----------------------------------------------------
void prefixed_operand(void)
{
    adjust_fixup(FIXUP_NOCHANGE, 1);

    // the PC is one further on
    if (!code)
        return;
    if (pcr_operand_size == 1)
        code[addr - 1]--;
    else if (pcr_operand_size == 2 && code[addr - 1]-- == 0)
        code[addr - 2]--;
}

//----------------------------------------------------
// compute relative branch offset
//----------------------------------------------------
void rel_branch(BRANCH_TYPE branch_dist, int op, Expr dest)
{
    if (g_bObject && dest.sym == SYM_NONE)
    {
        yyerror("branch to an absolute address in object file");
        return;
    }

    // the distance within a section is known, otherwise this needs a fixup
    int dest_addr = dest.sym == current_section ? dest.value : expr_operand(dest, FIXUP_IMM16);
    int rel_offset = dest_addr - (addr + origin_addr);

    if (branch_dist == BR_SHORT)
    {
        if (fixup_pending_index != FP_NONE)
        {
            adjust_fixup(FIXUP_REL8, 0);
            rel_offset = 0;
        }
        else
        {
            rel_offset -= 2;        
        }

        if (rel_offset < -128 || rel_offset > 127)
        {
            printf("offset is %d\n", rel_offset);
            yyerror("BYTE OVERFLOW");
            return;
        } else
        {
            // compute 8-bit signed value
            char byte_offset = rel_offset & 0x7F;
            if (rel_offset < 0)
                byte_offset |= 0x80;

            emit(op); 
            emit(LOBYTE(byte_offset));
        }
    } else  // Long branch
    {
        if (fixup_pending_index != FP_NONE)
        {
            adjust_fixup(FIXUP_REL16, 0 + ((branch_dist != BR_LONG_NOPREFIX) ? 1 : 0));
            rel_offset = 0;
        }
        else
        {
            rel_offset -=4;
        }
        
        if (branch_dist != BR_LONG_NOPREFIX)
            emit(0x10);
        else
            rel_offset++;

        emit(op);
        emit_word(rel_offset);
    }
}

//----------------------------------------------------
// emit a data byte, fixups assume an opcode comes first
//----------------------------------------------------
void emit_data_byte(Expr e)
{
    int value = expr_operand(e, FIXUP_IMM8);
    if (value > 255)
        yyerror("byte value expected");

    adjust_fixup(FIXUP_NOCHANGE, -1);
    fixup_pending_index = FP_NONE;
    emit(LOBYTE(value));
}

//----------------------------------------------------
// emit a data word, fixups assume an opcode comes first
//----------------------------------------------------
void emit_data_word(Expr e)
{
    int value = expr_operand(e, FIXUP_IMM16);

    adjust_fixup(FIXUP_NOCHANGE, -1);
    fixup_pending_index = FP_NONE;
    emit_word(value);
}



/* Enabling traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Enabling the token table.  */
#ifndef YYTOKEN_TABLE
# define YYTOKEN_TABLE 0
#endif

#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE

{
    int ival;
    int symbol;
    char *lexeme;
    Expr expr;
}
/* Line 193 of yacc.c.  */

	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif



/* Copy the second part of user declarations.  */


/* Line 216 of yacc.c.  */


#ifdef short
# undef short
#endif

#ifdef YYTYPE_UINT8
typedef YYTYPE_UINT8 yytype_uint8;
#else
typedef unsigned char yytype_uint8;
#endif

#ifdef YYTYPE_INT8
typedef YYTYPE_INT8 yytype_int8;
#elif (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
typedef signed char yytype_int8;
#else
typedef short int yytype_int8;
#endif

#ifdef YYTYPE_UINT16
typedef YYTYPE_UINT16 yytype_uint16;
#else
typedef unsigned short int yytype_uint16;
#endif

#ifdef YYTYPE_INT16
typedef YYTYPE_INT16 yytype_int16;
#else
typedef short int yytype_int16;
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif ! defined YYSIZE_T && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned int
# endif
#endif

#define YYSIZE_MAXIMUM ((YYSIZE_T) -1)

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(e) ((void) (e))
#else
# define YYUSE(e) /* empty */
#endif

/* Identity function, used to suppress warnings about constant conditions.  */
#ifndef lint
# define YYID(n) (n)
#else
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static int
YYID (int i)
#else
static int
YYID (i)
    int i;
#endif
{
  return i;
}
#endif

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#     ifndef _STDLIB_H
#      define _STDLIB_H 1
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's `empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (YYID (0))
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined _STDLIB_H \
       && ! ((defined YYMALLOC || defined malloc) \
	     && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef _STDLIB_H
#    define _STDLIB_H 1
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined _STDLIB_H && (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
	 || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
  };

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

/* Copy COUNT objects from FROM to TO.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(To, From, Count) \
      __builtin_memcpy (To, From, (Count) * sizeof (*(From)))
#  else
#   define YYCOPY(To, From, Count)		\
      do					\
	{					\
	  YYSIZE_T yyi;				\
	  for (yyi = 0; yyi < (Count); yyi++)	\
	    (To)[yyi] = (From)[yyi];		\
	}					\
      while (YYID (0))
#  endif
# endif

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack)					\
    do									\
      {									\
	YYSIZE_T yynewbytes;						\
	YYCOPY (&yyptr->Stack, Stack, yysize);				\
	Stack = &yyptr->Stack;						\
	yynewbytes = yystacksize * sizeof (*Stack) + YYSTACK_GAP_MAXIMUM; \
	yyptr += yynewbytes / sizeof (*yyptr);				\
      }									\
    while (YYID (0))

#endif

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   661

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  195
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  25
/* YYNRULES -- Number of rules.  */
#define YYNRULES  255
/* YYNRULES -- Number of states.  */
#define YYNSTATES  432

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   432

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     3,     2,   190,     2,     2,     5,     2,
     188,   189,     9,     7,   186,     8,     2,    10,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   187,     2,
     192,     2,   191,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   193,     2,   194,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     6,     2,     4,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,    11,    12,
      13,    14,    15,    16,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   155,   156,   157,   158,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     6,     7,     9,    12,    13,    16,    18,
      20,    24,    28,    31,    34,    37,    40,    42,    46,    48,
      52,    55,    57,    61,    65,    69,    73,    77,    81,    84,
      88,    90,    92,    96,   100,   104,   108,   112,   116,   119,
     123,   125,   127,   129,   131,   133,   136,   138,   141,   143,
     145,   148,   151,   155,   157,   160,   165,   169,   175,   179,
     185,   189,   194,   198,   203,   210,   217,   221,   227,   229,
     231,   233,   235,   237,   239,   241,   243,   245,   247,   249,
     251,   253,   255,   257,   259,   261,   263,   265,   267,   269,
     271,   273,   275,   277,   279,   281,   283,   285,   287,   289,
     291,   293,   295,   297,   299,   301,   303,   306,   309,   312,
     315,   318,   321,   324,   328,   330,   332,   335,   338,   341,
     344,   347,   350,   353,   356,   359,   362,   365,   368,   371,
     374,   377,   380,   383,   386,   389,   392,   395,   398,   401,
     404,   407,   410,   413,   416,   419,   422,   425,   428,   431,
     434,   437,   440,   445,   448,   451,   454,   457,   460,   463,
     466,   469,   472,   475,   478,   481,   484,   487,   490,   493,
     496,   499,   502,   505,   508,   511,   514,   517,   520,   523,
     526,   529,   532,   535,   538,   541,   544,   547,   550,   553,
     556,   559,   563,   565,   567,   570,   573,   576,   579,   582,
     585,   588,   591,   594,   597,   600,   603,   606,   609,   612,
     615,   618,   621,   626,   629,   632,   635,   638,   641,   644,
     647,   650,   652,   656,   658,   662,   664,   668,   670,   674,
     676,   678,   680,   682,   684,   686,   688,   690,   692,   694,
     696,   698,   700,   702,   704,   706,   708,   710,   712,   714,
     716,   718,   720,   722,   724,   726
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
     196,     0,    -1,   198,   197,    -1,    -1,   174,    -1,   174,
      14,    -1,    -1,   198,   199,    -1,   202,    -1,   211,    -1,
      14,    11,   204,    -1,    14,    13,   204,    -1,   176,   200,
      -1,   177,   201,    -1,   178,    14,    -1,    12,    15,    -1,
      14,    -1,   200,   186,    14,    -1,    14,    -1,   201,   186,
      14,    -1,    14,   187,    -1,   205,    -1,   203,     7,   203,
      -1,   203,     8,   203,    -1,   203,     9,   203,    -1,   203,
      10,   203,    -1,   203,     5,   203,    -1,   203,     6,   203,
      -1,     4,   203,    -1,   188,   203,   189,    -1,   206,    -1,
       9,    -1,   204,     7,   204,    -1,   204,     8,   204,    -1,
     204,     9,   204,    -1,   204,    10,   204,    -1,   204,     5,
     204,    -1,   204,     6,   204,    -1,     4,   204,    -1,   188,
     204,   189,    -1,   156,    -1,    16,    -1,    14,    -1,   156,
      -1,    14,    -1,   190,   203,    -1,   209,    -1,   190,   204,
      -1,   209,    -1,   204,    -1,   191,   204,    -1,   192,   204,
      -1,   193,   204,   194,    -1,   210,    -1,   186,   218,    -1,
     193,   186,   218,   194,    -1,   204,   186,   218,    -1,   193,
     204,   186,   218,   194,    -1,   219,   186,   218,    -1,   193,
     219,   186,   218,   194,    -1,   186,   218,     7,    -1,   186,
     218,     7,     7,    -1,   186,     8,   218,    -1,   186,     8,
       8,   218,    -1,   193,   186,     8,     8,   218,   194,    -1,
     193,   186,   218,     7,     7,   194,    -1,   204,   186,   167,
      -1,   193,   204,   186,   167,   194,    -1,    17,    -1,    18,
      -1,    19,    -1,   184,    -1,    20,    -1,    21,    -1,   185,
      -1,    22,    -1,    23,    -1,   183,    -1,    24,    -1,    25,
      -1,    27,    -1,    28,    -1,    29,    -1,    30,    -1,    31,
      -1,    32,    -1,    33,    -1,    34,    -1,    35,    -1,    36,
      -1,    37,    -1,    38,    -1,    39,    -1,    40,    -1,    41,
      -1,    42,    -1,    43,    -1,    44,    -1,    45,    -1,    46,
      -1,    47,    -1,    48,    -1,    49,    -1,    50,    -1,    51,
      -1,    52,    -1,    54,   207,    -1,    55,   207,    -1,    56,
     207,    -1,    57,   207,    -1,    58,   208,    -1,    59,   207,
      -1,    60,   207,    -1,    61,   190,   203,    -1,   180,    -1,
     182,    -1,    62,   209,    -1,    63,   209,    -1,    71,   207,
      -1,    72,   207,    -1,    64,   206,    -1,    65,   206,    -1,
      66,   206,    -1,    67,   206,    -1,    68,   206,    -1,    69,
     206,    -1,    70,   206,    -1,    73,   206,    -1,    74,   206,
      -1,    75,   206,    -1,    76,   206,    -1,    77,   206,    -1,
      78,   206,    -1,    79,   206,    -1,    80,   206,    -1,    81,
     206,    -1,    82,   206,    -1,    83,   206,    -1,    84,   206,
      -1,    85,   209,    -1,    86,   207,    -1,    87,   207,    -1,
      88,   208,    -1,    89,   208,    -1,    90,   208,    -1,    91,
     208,    -1,    92,   208,    -1,    93,   209,    -1,    26,   207,
      -1,    94,   209,    -1,    95,   207,    -1,    96,   207,    -1,
      97,   217,   186,   217,    -1,    98,   209,    -1,    99,   209,
      -1,   100,   209,    -1,   102,   206,    -1,   103,   206,    -1,
     104,   206,    -1,   105,   206,    -1,   106,   206,    -1,   107,
     206,    -1,   108,   206,    -1,   109,   206,    -1,   110,   206,
      -1,   111,   206,    -1,   112,   206,    -1,   113,   206,    -1,
     114,   206,    -1,   115,   206,    -1,   116,   206,    -1,   117,
     206,    -1,   118,   206,    -1,   119,   206,    -1,   120,   206,
      -1,   121,   207,    -1,   122,   207,    -1,   123,   208,    -1,
     125,   208,    -1,   124,   208,    -1,   126,   208,    -1,   127,
     208,    -1,   128,   210,    -1,   129,   210,    -1,   130,   210,
      -1,   131,   210,    -1,   132,   209,    -1,   133,   209,    -1,
     134,   209,    -1,   135,   207,    -1,   136,   207,    -1,   137,
     190,   203,    -1,   181,    -1,   179,    -1,   138,   215,    -1,
     139,   215,    -1,   140,   215,    -1,   141,   215,    -1,   144,
     209,    -1,   145,   209,    -1,   142,   207,    -1,   143,   207,
      -1,   146,   209,    -1,   147,   209,    -1,   148,   209,    -1,
     151,   209,    -1,   152,   209,    -1,   149,   209,    -1,   150,
     209,    -1,   153,   207,    -1,   154,   207,    -1,   155,   208,
      -1,   101,   217,   186,   217,    -1,    53,   207,    -1,   168,
     203,    -1,   169,   156,    -1,   170,   213,    -1,   171,   214,
      -1,   172,   212,    -1,   175,   212,    -1,   173,   204,    -1,
      15,    -1,   212,   186,    15,    -1,   203,    -1,   213,   186,
     203,    -1,   204,    -1,   214,   186,   204,    -1,   216,    -1,
     215,   186,   216,    -1,   165,    -1,   157,    -1,   158,    -1,
     159,    -1,   166,    -1,   160,    -1,   161,    -1,   163,    -1,
     162,    -1,   164,    -1,   159,    -1,   160,    -1,   161,    -1,
     162,    -1,   163,    -1,   164,    -1,   157,    -1,   158,    -1,
     165,    -1,   166,    -1,   160,    -1,   161,    -1,   162,    -1,
     163,    -1,   157,    -1,   158,    -1,   159,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   757,   757,   760,   761,   762,   765,   766,   769,   770,
     771,   772,   773,   774,   775,   776,   779,   780,   783,   784,
     787,   790,   791,   792,   793,   794,   795,   796,   797,   798,
     801,   802,   803,   804,   805,   806,   807,   808,   809,   810,
     813,   814,   815,   818,   819,   822,   823,   826,   827,   830,
     831,   832,   833,   834,   837,   838,   839,   840,   841,   842,
     843,   844,   845,   846,   847,   848,   849,   850,   853,   854,
     855,   856,   857,   858,   859,   860,   861,   862,   863,   864,
     865,   866,   867,   868,   869,   870,   871,   872,   873,   874,
     875,   876,   877,   878,   879,   880,   881,   882,   883,   884,
     885,   886,   887,   888,   889,   890,   892,   893,   894,   895,
     896,   897,   898,   899,   900,   901,   902,   903,   904,   905,
     906,   907,   908,   909,   910,   911,   912,   913,   914,   915,
     916,   917,   918,   919,   920,   921,   922,   923,   924,   925,
     926,   927,   928,   929,   930,   931,   932,   933,   934,   935,
     936,   937,   938,   939,   940,   941,   942,   943,   944,   945,
     946,   947,   948,   949,   950,   951,   952,   953,   954,   955,
     956,   957,   958,   959,   960,   961,   962,   963,   964,   965,
     966,   967,   968,   969,   970,   971,   972,   973,   974,   975,
     976,   977,   978,   979,   980,   981,   982,   983,   984,   985,
     986,   987,   988,   989,   990,   991,   992,   993,   994,   995,
     996,   997,   998,   999,  1001,  1002,  1003,  1004,  1005,  1006,
    1007,  1010,  1011,  1014,  1015,  1018,  1019,  1022,  1023,  1026,
    1027,  1028,  1029,  1030,  1031,  1032,  1033,  1034,  1035,  1037,
    1038,  1039,  1040,  1041,  1042,  1043,  1044,  1045,  1046,  1049,
    1050,  1051,  1052,  1055,  1056,  1057
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "'!'", "'~'", "'&'", "'|'", "'+'", "'-'",
  "'*'", "'/'", "EQU", "INCLUDE", "SET", "ID", "STRING", "CHAR", "ABX",
  "ASLA", "ASLB", "ASRA", "ASRB", "CLRA", "CLRB", "COMA", "COMB", "CWAI",
  "DAA", "DECA", "DECB", "INCA", "INCB", "LSLA", "LSLB", "LSRA", "LSRB",
  "MUL", "NEGA", "NEGB", "NOP", "ROLA", "ROLB", "RORA", "RORB", "RTI",
  "RTS", "SEX", "SWI", "SWI2", "SWI3", "SYNC", "TSTA", "TSTB", "TST",
  "ADCA", "ADCB", "ADDA", "ADDB", "ADDD", "ANDA", "ANDB", "ANDCC", "ASL",
  "ASR", "BCC", "BCS", "BEQ", "BGE", "BGT", "BHI", "BHS", "BITA", "BITB",
  "BLE", "BLO", "BLS", "BLT", "BMI", "BNE", "BPL", "BRA", "BRN", "BSR",
  "BVC", "BVS", "CLR", "CMPA", "CMPB", "CMPD", "CMPS", "CMPU", "CMPX",
  "CMPY", "COM", "DEC", "EORA", "EORB", "EXG", "INC", "JMP", "JSR", "TFR",
  "LBCC", "LBCS", "LBEQ", "LBGE", "LBGT", "LBHI", "LBHS", "LBLE", "LBLO",
  "LBLS", "LBLT", "LBMI", "LBNE", "LBPL", "LBRA", "LBRN", "LBSR", "LBVC",
  "LBVS", "LDA", "LDB", "LDD", "LDS", "LDU", "LDX", "LDY", "LEAX", "LEAY",
  "LEAS", "LEAU", "LSL", "LSR", "NEG", "ORA", "ORB", "ORCC", "PSHS",
  "PSHU", "PULS", "PULU", "SBCA", "SBCB", "ROL", "ROR", "STA", "STB",
  "STD", "STX", "STY", "STS", "STU", "SUBA", "SUBB", "SUBD", "NUMBER", "A",
  "B", "D", "X", "Y", "U", "S", "PC", "CC", "DP", "PCR", "SETDP", "ORG",
  "FCB", "FDB", "FCC", "RMB", "END", "FCZ", "IMPORT", "EXPORT", "SECTION",
  "SETC", "CLRC", "SETZ", "CLRZ", "CLRD", "ASLD", "ASRD", "','", "':'",
  "'('", "')'", "'#'", "'>'", "'<'", "'['", "']'", "$accept", "file",
  "end", "lines", "line", "imports", "exports", "label", "byte_expr",
  "word_expr", "imm8", "imm16", "op8", "op16", "direct_indexed_extended",
  "indexed", "instruction", "strings", "bytes", "words", "push_registers",
  "push_register", "register", "index_register", "accumulator", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,    33,   126,    38,   124,    43,    45,    42,
      47,   258,   259,   260,   261,   262,   263,   264,   265,   266,
     267,   268,   269,   270,   271,   272,   273,   274,   275,   276,
     277,   278,   279,   280,   281,   282,   283,   284,   285,   286,
     287,   288,   289,   290,   291,   292,   293,   294,   295,   296,
     297,   298,   299,   300,   301,   302,   303,   304,   305,   306,
     307,   308,   309,   310,   311,   312,   313,   314,   315,   316,
     317,   318,   319,   320,   321,   322,   323,   324,   325,   326,
     327,   328,   329,   330,   331,   332,   333,   334,   335,   336,
     337,   338,   339,   340,   341,   342,   343,   344,   345,   346,
     347,   348,   349,   350,   351,   352,   353,   354,   355,   356,
     357,   358,   359,   360,   361,   362,   363,   364,   365,   366,
     367,   368,   369,   370,   371,   372,   373,   374,   375,   376,
     377,   378,   379,   380,   381,   382,   383,   384,   385,   386,
     387,   388,   389,   390,   391,   392,   393,   394,   395,   396,
     397,   398,   399,   400,   401,   402,   403,   404,   405,   406,
     407,   408,   409,   410,   411,   412,   413,   414,   415,   416,
     417,   418,   419,   420,   421,   422,   423,   424,   425,   426,
     427,   428,   429,   430,   431,   432,    44,    58,    40,    41,
      35,    62,    60,    91,    93
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   195,   196,   197,   197,   197,   198,   198,   199,   199,
     199,   199,   199,   199,   199,   199,   200,   200,   201,   201,
     202,   203,   203,   203,   203,   203,   203,   203,   203,   203,
     204,   204,   204,   204,   204,   204,   204,   204,   204,   204,
     205,   205,   205,   206,   206,   207,   207,   208,   208,   209,
     209,   209,   209,   209,   210,   210,   210,   210,   210,   210,
     210,   210,   210,   210,   210,   210,   210,   210,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   212,   212,   213,   213,   214,   214,   215,   215,   216,
     216,   216,   216,   216,   216,   216,   216,   216,   216,   217,
     217,   217,   217,   217,   217,   217,   217,   217,   217,   218,
     218,   218,   218,   219,   219,   219
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     2,     0,     1,     2,     0,     2,     1,     1,
       3,     3,     2,     2,     2,     2,     1,     3,     1,     3,
       2,     1,     3,     3,     3,     3,     3,     3,     2,     3,
       1,     1,     3,     3,     3,     3,     3,     3,     2,     3,
       1,     1,     1,     1,     1,     2,     1,     2,     1,     1,
       2,     2,     3,     1,     2,     4,     3,     5,     3,     5,
       3,     4,     3,     4,     6,     6,     3,     5,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     2,     2,     2,
       2,     2,     2,     3,     1,     1,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     4,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     3,     1,     1,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     4,     2,     2,     2,     2,     2,     2,     2,
       2,     1,     3,     1,     3,     1,     3,     1,     3,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       6,     0,     3,     1,     0,     0,    68,    69,    70,    72,
      73,    75,    76,    78,    79,     0,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     0,     0,     0,     0,   193,   114,   192,   115,
      77,    71,    74,     2,     7,     8,     9,    15,     0,     0,
      20,     0,    31,    44,    43,   253,   254,   255,     0,     0,
       0,     0,     0,     0,    49,    30,   148,    46,    53,     0,
     213,   106,   107,   108,   109,     0,   110,    48,   111,   112,
       0,   116,   117,   120,   121,   122,   123,   124,   125,   126,
     118,   119,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   149,   150,   151,   245,   246,   239,   240,
     241,   242,   243,   244,   247,   248,     0,   153,   154,   155,
       0,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   179,   178,   180,   181,     0,     0,   182,
     183,   184,   185,   186,   187,   188,   189,   190,     0,   230,
     231,   232,   234,   235,   237,   236,   238,   229,   233,   194,
     227,   195,   196,   197,   200,   201,   198,   199,   202,   203,
     204,   207,   208,   205,   206,   209,   210,   211,     0,    42,
      41,    40,     0,   214,    21,   215,   223,   216,   225,   217,
     221,   218,   220,     5,   219,    16,    12,    18,    13,    14,
      10,    11,    38,     0,   249,   250,   251,   252,    54,     0,
      45,    50,    51,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    47,   113,     0,     0,     0,   191,
       0,    28,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    62,    60,    39,     0,     0,
       0,    52,     0,    36,    37,    32,    33,    34,    35,    66,
      56,    58,   152,   212,   228,    29,    26,    27,    22,    23,
      24,    25,   224,   226,   222,    17,    19,    63,    61,     0,
       0,    55,     0,     0,     0,     0,     0,    67,    57,    59,
      64,    65
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     1,   163,     2,   164,   336,   338,   165,   323,   184,
     324,   185,   186,   196,   187,   188,   166,   331,   327,   329,
     299,   300,   246,   348,   189
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -225
static const yytype_int16 yypact[] =
{
    -225,    16,   277,  -225,    -3,     0,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,     6,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,     6,     6,     6,     6,     6,    14,     6,     6,
    -176,    26,    26,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
       6,     6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    -6,    -6,    -6,    26,     6,     6,    14,    14,    14,
      14,    14,    26,    26,     6,     6,   314,    26,    26,    26,
     314,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
       6,     6,    14,    14,    14,    14,    14,    64,    64,    64,
      64,    26,    26,    26,     6,     6,  -163,   469,   469,   469,
     469,     6,     6,    26,    26,    26,    26,    26,    26,    26,
      26,    26,     6,     6,    14,     3,  -127,     3,    22,    18,
      22,    23,    18,    25,    37,    42,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,    22,    22,
    -225,    22,  -225,  -225,  -225,  -225,  -225,  -225,    66,    22,
       3,    22,    22,    97,    87,  -225,  -225,  -225,  -225,  -129,
    -225,  -225,  -225,  -225,  -225,    22,  -225,  -225,  -225,  -225,
       3,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -122,  -225,  -225,  -225,
    -111,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,    97,    87,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,     3,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -109,
    -225,  -109,  -109,  -109,  -225,  -225,  -225,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,     3,  -225,
    -225,  -225,     3,   115,  -225,  -225,   115,   -84,   125,   -82,
    -225,   -81,   125,  -225,   -81,  -225,   -68,  -225,   -59,  -225,
     125,   125,   125,   118,  -225,  -225,  -225,  -225,   121,    36,
     115,   125,   125,   274,    75,   -50,    22,    22,    22,    22,
      22,    22,  -113,  -101,   125,   115,   314,   314,   107,   115,
     469,   115,    81,     3,     3,     3,     3,     3,     3,     3,
      22,   122,   130,   131,  -101,  -225,   140,  -225,   141,    -1,
     -91,  -225,  -101,   100,   100,    12,    12,  -225,  -225,  -225,
    -225,  -225,  -225,  -225,  -225,  -225,   133,   133,    15,    15,
    -225,  -225,   115,   125,  -225,  -225,  -225,  -225,  -225,  -101,
     148,  -225,   -46,   -38,   -37,   -36,   -27,  -225,  -225,  -225,
    -225,  -225
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -225,  -225,  -225,  -225,  -225,  -225,  -225,  -225,  -142,  -116,
    -225,   552,   421,   406,   460,    34,  -225,    17,  -225,  -225,
     -30,  -196,   -90,  -224,  -174
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint16 yytable[] =
{
     250,   278,   278,   278,   278,   326,   420,   318,   173,   355,
     171,   168,   167,   169,   200,   172,     3,   319,   171,   320,
     173,   360,   361,   172,   377,   378,   171,   288,   173,   325,
     171,   172,   328,   330,   332,   172,   173,   333,   350,   335,
     173,   356,   357,   358,   359,   360,   361,   344,   345,   346,
     347,   337,   340,   341,   399,   342,   339,   363,   365,   344,
     345,   346,   347,   349,   366,   351,   352,   354,   171,   344,
     345,   346,   347,   172,   343,   367,   422,   370,   173,   364,
     356,   357,   358,   359,   360,   361,   373,   374,   375,   376,
     377,   378,   356,   357,   358,   359,   360,   361,   301,   302,
     303,   171,   379,   355,   380,   381,   172,   358,   359,   360,
     361,   173,   356,   357,   358,   359,   360,   361,   382,   385,
     373,   374,   375,   376,   377,   378,   384,   383,   386,   389,
     356,   357,   358,   359,   360,   361,   392,   414,   400,   401,
     375,   376,   377,   378,   415,   416,   369,   418,   427,   419,
     174,   279,   280,   281,   282,   426,   428,   429,   430,   321,
     417,   368,   174,   175,   176,   177,   423,   431,   424,   334,
     174,   175,   176,   177,   404,     0,   371,     0,   174,     0,
     372,     0,   174,   175,   176,   177,     0,   170,     0,     0,
       0,   322,   178,   421,   179,   425,   180,   181,   182,   183,
     178,     0,   179,     0,   195,   181,   182,   183,     0,     0,
     179,     0,   178,     0,   179,     0,     0,   181,   182,   183,
     174,   175,   176,   177,     0,   387,   344,   345,   346,   347,
       0,   406,   407,   408,   409,   410,   411,   412,     0,     0,
     393,   394,   395,   396,   397,   398,     0,     0,     0,     0,
     178,     0,   179,   174,   175,   176,   177,   277,     0,     0,
       0,   390,     0,     0,   413,     0,     0,     0,     0,   391,
     405,     0,     0,   362,     0,     0,   402,   403,   344,   345,
     346,   347,   388,   353,     0,   179,     0,     0,     0,     4,
       0,     5,     0,   390,     6,     7,     8,     9,    10,    11,
      12,    13,    14,    15,    16,    17,    18,    19,    20,    21,
      22,    23,    24,    25,    26,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    54,    55,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,    85,    86,    87,    88,    89,    90,    91,
      92,    93,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
     112,   113,   114,   115,   116,   117,   118,   119,   120,   121,
     122,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,   144,     0,   344,   345,   346,   347,     0,     0,
       0,     0,     0,     0,     0,   145,   146,   147,   148,   149,
     150,   151,   152,   153,   154,   155,   156,   157,   158,   159,
     160,   161,   162,   190,   191,   192,   193,   194,     0,   198,
     199,   236,   237,   238,   239,   240,   241,   242,   243,   244,
     245,   210,   211,   227,   228,   229,   230,   231,     0,     0,
       0,     0,     0,     0,     0,     0,   225,   226,     0,     0,
       0,     0,     0,     0,     0,   234,   235,   197,     0,     0,
       0,   201,   202,     0,     0,     0,     0,     0,   272,   273,
     274,   275,   276,     0,     0,     0,     0,     0,     0,     0,
       0,   270,   271,     0,   224,     0,     0,   197,   197,   197,
     197,   197,   232,   233,     0,   286,   287,   247,   248,   249,
     317,     0,   304,   305,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   315,   316,     0,     0,     0,     0,     0,
       0,     0,   197,   197,   197,   197,   197,     0,     0,     0,
       0,   283,   284,   285,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   306,   307,   308,   309,   310,   311,   312,
     313,   314,     0,     0,   197,   203,   204,   205,   206,   207,
     208,   209,     0,     0,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   289,   290,   291,   292,
     293,   294,   295,   296,   297,   298,     0,     0,     0,     0,
       0,     0,     0,   251,   252,   253,   254,   255,   256,   257,
     258,   259,   260,   261,   262,   263,   264,   265,   266,   267,
     268,   269
};

static const yytype_int16 yycheck[] =
{
      90,   117,   118,   119,   120,   147,     7,     4,    14,   183,
       4,    11,    15,    13,   190,     9,     0,    14,     4,    16,
      14,     9,    10,     9,     9,    10,     4,   190,    14,   156,
       4,     9,   148,    15,   150,     9,    14,    14,   180,    14,
      14,     5,     6,     7,     8,     9,    10,   160,   161,   162,
     163,    14,   168,   169,   167,   171,    14,   186,   200,   160,
     161,   162,   163,   179,   186,   181,   182,   183,     4,   160,
     161,   162,   163,     9,     8,   186,   167,   186,    14,   195,
       5,     6,     7,     8,     9,    10,     5,     6,     7,     8,
       9,    10,     5,     6,     7,     8,     9,    10,   128,   129,
     130,     4,   186,   277,   186,   186,     9,     7,     8,     9,
      10,    14,     5,     6,     7,     8,     9,    10,   186,   343,
       5,     6,     7,     8,     9,    10,     8,   186,     7,   353,
       5,     6,     7,     8,     9,    10,   186,    15,   362,   363,
       7,     8,     9,    10,    14,    14,   288,     7,   194,     8,
     156,   117,   118,   119,   120,     7,   194,   194,   194,   156,
     384,   277,   156,   157,   158,   159,   390,   194,   392,   152,
     156,   157,   158,   159,   370,    -1,   318,    -1,   156,    -1,
     322,    -1,   156,   157,   158,   159,    -1,   187,    -1,    -1,
      -1,   188,   186,   194,   188,   419,   190,   191,   192,   193,
     186,    -1,   188,    -1,   190,   191,   192,   193,    -1,    -1,
     188,    -1,   186,    -1,   188,    -1,    -1,   191,   192,   193,
     156,   157,   158,   159,    -1,   189,   160,   161,   162,   163,
      -1,   373,   374,   375,   376,   377,   378,   379,    -1,    -1,
     356,   357,   358,   359,   360,   361,    -1,    -1,    -1,    -1,
     186,    -1,   188,   156,   157,   158,   159,   193,    -1,    -1,
      -1,   186,    -1,    -1,   380,    -1,    -1,    -1,    -1,   194,
     189,    -1,    -1,   186,    -1,    -1,   366,   367,   160,   161,
     162,   163,     8,   186,    -1,   188,    -1,    -1,    -1,    12,
      -1,    14,    -1,   186,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    30,    31,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    54,    55,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    89,    90,    91,    92,
      93,    94,    95,    96,    97,    98,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111,   112,
     113,   114,   115,   116,   117,   118,   119,   120,   121,   122,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   144,   145,   146,   147,   148,   149,   150,   151,   152,
     153,   154,   155,    -1,   160,   161,   162,   163,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,    42,    43,    44,    45,    46,    -1,    48,
      49,   157,   158,   159,   160,   161,   162,   163,   164,   165,
     166,    60,    61,    77,    78,    79,    80,    81,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    75,    76,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    84,    85,    47,    -1,    -1,
      -1,    51,    52,    -1,    -1,    -1,    -1,    -1,   112,   113,
     114,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   110,   111,    -1,    74,    -1,    -1,    77,    78,    79,
      80,    81,    82,    83,    -1,   124,   125,    87,    88,    89,
     144,    -1,   131,   132,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   142,   143,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   112,   113,   114,   115,   116,    -1,    -1,    -1,
      -1,   121,   122,   123,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   133,   134,   135,   136,   137,   138,   139,
     140,   141,    -1,    -1,   144,    53,    54,    55,    56,    57,
      58,    59,    -1,    -1,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    91,    92,    93,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,   196,   198,     0,    12,    14,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    33,    34,    35,    36,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49,    50,
      51,    52,    53,    54,    55,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    87,    88,    89,    90,
      91,    92,    93,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   112,   113,   114,   115,   116,   117,   118,   119,   120,
     121,   122,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   168,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   197,   199,   202,   211,    15,    11,    13,
     187,     4,     9,    14,   156,   157,   158,   159,   186,   188,
     190,   191,   192,   193,   204,   206,   207,   209,   210,   219,
     207,   207,   207,   207,   207,   190,   208,   209,   207,   207,
     190,   209,   209,   206,   206,   206,   206,   206,   206,   206,
     207,   207,   206,   206,   206,   206,   206,   206,   206,   206,
     206,   206,   206,   206,   209,   207,   207,   208,   208,   208,
     208,   208,   209,   209,   207,   207,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   217,   209,   209,   209,
     217,   206,   206,   206,   206,   206,   206,   206,   206,   206,
     206,   206,   206,   206,   206,   206,   206,   206,   206,   206,
     207,   207,   208,   208,   208,   208,   208,   193,   204,   210,
     210,   210,   210,   209,   209,   209,   207,   207,   190,   157,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   215,
     216,   215,   215,   215,   207,   207,   209,   209,   209,   209,
     209,   209,   209,   209,   209,   207,   207,   208,     4,    14,
      16,   156,   188,   203,   205,   156,   203,   213,   204,   214,
      15,   212,   204,    14,   212,    14,   200,    14,   201,    14,
     204,   204,   204,     8,   160,   161,   162,   163,   218,   204,
     203,   204,   204,   186,   204,   219,     5,     6,     7,     8,
       9,    10,   186,   186,   204,   203,   186,   186,   204,   203,
     186,   203,   203,     5,     6,     7,     8,     9,    10,   186,
     186,   186,   186,   186,     8,   218,     7,   189,     8,   218,
     186,   194,   186,   204,   204,   204,   204,   204,   204,   167,
     218,   218,   217,   217,   216,   189,   203,   203,   203,   203,
     203,   203,   203,   204,    15,    14,    14,   218,     7,     8,
       7,   194,   167,   218,   218,   218,     7,   194,   194,   194,
     194,   194
};

#define yyerrok		(yyerrstatus = 0)
#define yyclearin	(yychar = YYEMPTY)
#define YYEMPTY		(-2)
#define YYEOF		0

#define YYACCEPT	goto yyacceptlab
#define YYABORT		goto yyabortlab
#define YYERROR		goto yyerrorlab


/* Like YYERROR except do call yyerror.  This remains here temporarily
   to ease the transition to the new meaning of YYERROR, for GCC.
   Once GCC version 2 has supplanted version 1, this can go.  */

#define YYFAIL		goto yyerrlab

#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)					\
do								\
  if (yychar == YYEMPTY && yylen == 1)				\
    {								\
      yychar = (Token);						\
      yylval = (Value);						\
      yytoken = YYTRANSLATE (yychar);				\
      YYPOPSTACK (1);						\
      goto yybackup;						\
    }								\
  else								\
    {								\
      yyerror (YY_("syntax error: cannot back up")); \
      YYERROR;							\
    }								\
while (YYID (0))


#define YYTERROR	1
#define YYERRCODE	256


/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#define YYRHSLOC(Rhs, K) ((Rhs)[K])
#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)				\
    do									\
      if (YYID (N))                                                    \
	{								\
	  (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;	\
	  (Current).first_column = YYRHSLOC (Rhs, 1).first_column;	\
	  (Current).last_line    = YYRHSLOC (Rhs, N).last_line;		\
	  (Current).last_column  = YYRHSLOC (Rhs, N).last_column;	\
	}								\
      else								\
	{								\
	  (Current).first_line   = (Current).last_line   =		\
	    YYRHSLOC (Rhs, 0).last_line;				\
	  (Current).first_column = (Current).last_column =		\
	    YYRHSLOC (Rhs, 0).last_column;				\
	}								\
    while (YYID (0))
#endif


/* YY_LOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

#ifndef YY_LOCATION_PRINT
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
#  define YY_LOCATION_PRINT(File, Loc)			\
     fprintf (File, "%d.%d-%d.%d",			\
	      (Loc).first_line, (Loc).first_column,	\
	      (Loc).last_line,  (Loc).last_column)
# else
#  define YY_LOCATION_PRINT(File, Loc) ((void) 0)
# endif
#endif


/* YYLEX -- calling `yylex' with the right arguments.  */

#ifdef YYLEX_PARAM
# define YYLEX yylex (YYLEX_PARAM)
#else
# define YYLEX yylex ()
#endif

/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)			\
do {						\
  if (yydebug)					\
    YYFPRINTF Args;				\
} while (YYID (0))

# define YY_SYMBOL_PRINT(Title, Type, Value, Location)			  \
do {									  \
  if (yydebug)								  \
    {									  \
      YYFPRINTF (stderr, "%s ", Title);					  \
      yy_symbol_print (stderr,						  \
		  Type, Value); \
      YYFPRINTF (stderr, "\n");						  \
    }									  \
} while (YYID (0))


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyoutput, yytoknum[yytype], *yyvaluep);
# else
  YYUSE (yyoutput);
# endif
  switch (yytype)
    {
      default:
	break;
    }
}


/*--------------------------------.
| Print this symbol on YYOUTPUT.  |
`--------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  yy_symbol_value_print (yyoutput, yytype, yyvaluep);
  YYFPRINTF (yyoutput, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_stack_print (yytype_int16 *bottom, yytype_int16 *top)
#else
static void
yy_stack_print (bottom, top)
    yytype_int16 *bottom;
    yytype_int16 *top;
#endif
{
  YYFPRINTF (stderr, "Stack now");
  for (; bottom <= top; ++bottom)
    YYFPRINTF (stderr, " %d", *bottom);
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)				\
do {								\
  if (yydebug)							\
    yy_stack_print ((Bottom), (Top));				\
} while (YYID (0))


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yy_reduce_print (YYSTYPE *yyvsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yyrule)
    YYSTYPE *yyvsp;
    int yyrule;
#endif
{
  int yynrhs = yyr2[yyrule];
  int yyi;
  unsigned long int yylno = yyrline[yyrule];
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %lu):\n",
	     yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      fprintf (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr, yyrhs[yyprhs[yyrule] + yyi],
		       &(yyvsp[(yyi + 1) - (yynrhs)])
		       		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, Rule); \
} while (YYID (0))

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef	YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif



#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen strlen
#  else
/* Return the length of YYSTR.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static YYSIZE_T
yystrlen (const char *yystr)
#else
static YYSIZE_T
yystrlen (yystr)
    const char *yystr;
#endif
{
  YYSIZE_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static char *
yystpcpy (char *yydest, const char *yysrc)
#else
static char *
yystpcpy (yydest, yysrc)
    char *yydest;
    const char *yysrc;
#endif
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYSIZE_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYSIZE_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
	switch (*++yyp)
	  {
	  case '\'':
	  case ',':
	    goto do_not_strip_quotes;

	  case '\\':
	    if (*++yyp != '\\')
	      goto do_not_strip_quotes;
	    /* Fall through.  */
	  default:
	    if (yyres)
	      yyres[yyn] = *yyp;
	    yyn++;
	    break;

	  case '"':
	    if (yyres)
	      yyres[yyn] = '\0';
	    return yyn;
	  }
    do_not_strip_quotes: ;
    }

  if (! yyres)
    return yystrlen (yystr);

  return yystpcpy (yyres, yystr) - yyres;
}
# endif

/* Copy into YYRESULT an error message about the unexpected token
   YYCHAR while in state YYSTATE.  Return the number of bytes copied,
   including the terminating null byte.  If YYRESULT is null, do not
   copy anything; just return the number of bytes that would be
   copied.  As a special case, return 0 if an ordinary "syntax error"
   message will do.  Return YYSIZE_MAXIMUM if overflow occurs during
   size calculation.  */
static YYSIZE_T
yysyntax_error (char *yyresult, int yystate, int yychar)
{
  int yyn = yypact[yystate];

  if (! (YYPACT_NINF < yyn && yyn <= YYLAST))
    return 0;
  else
    {
      int yytype = YYTRANSLATE (yychar);
      YYSIZE_T yysize0 = yytnamerr (0, yytname[yytype]);
      YYSIZE_T yysize = yysize0;
      YYSIZE_T yysize1;
      int yysize_overflow = 0;
      enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
      char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
      int yyx;

# if 0
      /* This is so xgettext sees the translatable formats that are
	 constructed on the fly.  */
      YY_("syntax error, unexpected %s");
      YY_("syntax error, unexpected %s, expecting %s");
      YY_("syntax error, unexpected %s, expecting %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s");
      YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s");
# endif
      char *yyfmt;
      char const *yyf;
      static char const yyunexpected[] = "syntax error, unexpected %s";
      static char const yyexpecting[] = ", expecting %s";
      static char const yyor[] = " or %s";
      char yyformat[sizeof yyunexpected
		    + sizeof yyexpecting - 1
		    + ((YYERROR_VERBOSE_ARGS_MAXIMUM - 2)
		       * (sizeof yyor - 1))];
      char const *yyprefix = yyexpecting;

      /* Start YYX at -YYN if negative to avoid negative indexes in
	 YYCHECK.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;

      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yycount = 1;

      yyarg[0] = yytname[yytype];
      yyfmt = yystpcpy (yyformat, yyunexpected);

      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
	if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR)
	  {
	    if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
	      {
		yycount = 1;
		yysize = yysize0;
		yyformat[sizeof yyunexpected - 1] = '\0';
		break;
	      }
	    yyarg[yycount++] = yytname[yyx];
	    yysize1 = yysize + yytnamerr (0, yytname[yyx]);
	    yysize_overflow |= (yysize1 < yysize);
	    yysize = yysize1;
	    yyfmt = yystpcpy (yyfmt, yyprefix);
	    yyprefix = yyor;
	  }

      yyf = YY_(yyformat);
      yysize1 = yysize + yystrlen (yyf);
      yysize_overflow |= (yysize1 < yysize);
      yysize = yysize1;

      if (yysize_overflow)
	return YYSIZE_MAXIMUM;

      if (yyresult)
	{
	  /* Avoid sprintf, as that infringes on the user's name space.
	     Don't have undefined behavior even if the translation
	     produced a string with the wrong number of "%s"s.  */
	  char *yyp = yyresult;
	  int yyi = 0;
	  while ((*yyp = *yyf) != '\0')
	    {
	      if (*yyp == '%' && yyf[1] == 's' && yyi < yycount)
		{
		  yyp += yytnamerr (yyp, yyarg[yyi++]);
		  yyf += 2;
		}
	      else
		{
		  yyp++;
		  yyf++;
		}
	    }
	}
      return yysize;
    }
}
#endif /* YYERROR_VERBOSE */


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

/*ARGSUSED*/
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
#else
static void
yydestruct (yymsg, yytype, yyvaluep)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
#endif
{
  YYUSE (yyvaluep);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {

      default:
	break;
    }
}


/* Prevent warnings from -Wmissing-prototypes.  */

#ifdef YYPARSE_PARAM
#if defined __STDC__ || defined __cplusplus
int yyparse (void *YYPARSE_PARAM);
#else
int yyparse ();
#endif
#else /* ! YYPARSE_PARAM */
#if defined __STDC__ || defined __cplusplus
int yyparse (void);
#else
int yyparse ();
#endif
#endif /* ! YYPARSE_PARAM */



/* The look-ahead symbol.  */
int yychar;

/* The semantic value of the look-ahead symbol.  */
YYSTYPE yylval;

/* Number of syntax errors so far.  */
int yynerrs;



/*----------.
| yyparse.  |
`----------*/

#ifdef YYPARSE_PARAM
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void *YYPARSE_PARAM)
#else
int
yyparse (YYPARSE_PARAM)
    void *YYPARSE_PARAM;
#endif
#else /* ! YYPARSE_PARAM */
#if (defined __STDC__ || defined __C99__FUNC__ \
     || defined __cplusplus || defined _MSC_VER)
int
yyparse (void)
#else
int
yyparse ()

#endif
#endif
{
  
  int yystate;
  int yyn;
  int yyresult;
  /* Number of tokens to shift before error messages enabled.  */
  int yyerrstatus;
  /* Look-ahead token as an internal (translated) token number.  */
  int yytoken = 0;
#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYSIZE_T yymsg_alloc = sizeof yymsgbuf;
#endif

  /* Three stacks and their tools:
     `yyss': related to states,
     `yyvs': related to semantic values,
     `yyls': related to locations.

     Refer to the stacks thru separate pointers, to allow yyoverflow
     to reallocate them elsewhere.  */

  /* The state stack.  */
  yytype_int16 yyssa[YYINITDEPTH];
  yytype_int16 *yyss = yyssa;
  yytype_int16 *yyssp;

  /* The semantic value stack.  */
  YYSTYPE yyvsa[YYINITDEPTH];
  YYSTYPE *yyvs = yyvsa;
  YYSTYPE *yyvsp;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;


  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY;		/* Cause a token to be read.  */

  /* Initialize stack pointers.
     Waste one element of value and location stack
     so that they stay on the same level as the state stack.
     The wasted elements are never initialized.  */

  yyssp = yyss;
  yyvsp = yyvs;

  goto yysetstate;

/*------------------------------------------------------------.
| yynewstate -- Push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
 yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;

 yysetstate:
  *yyssp = yystate;

  if (yyss + yystacksize - 1 <= yyssp)
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYSIZE_T yysize = yyssp - yyss + 1;

#ifdef yyoverflow
      {
	/* Give user a chance to reallocate the stack.  Use copies of
	   these so that the &'s don't force the real ones into
	   memory.  */
	YYSTYPE *yyvs1 = yyvs;
	yytype_int16 *yyss1 = yyss;


	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),

		    &yystacksize);

	yyss = yyss1;
	yyvs = yyvs1;
      }
#else /* no yyoverflow */
# ifndef YYSTACK_RELOCATE
      goto yyexhaustedlab;
# else
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
	goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
	yystacksize = YYMAXDEPTH;

      {
	yytype_int16 *yyss1 = yyss;
	union yyalloc *yyptr =
	  (union yyalloc *) YYSTACK_ALLOC (YYSTACK_BYTES (yystacksize));
	if (! yyptr)
	  goto yyexhaustedlab;
	YYSTACK_RELOCATE (yyss);
	YYSTACK_RELOCATE (yyvs);

#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;


      YYDPRINTF ((stderr, "Stack size increased to %lu\n",
		  (unsigned long int) yystacksize));

      if (yyss + yystacksize - 1 <= yyssp)
	YYABORT;
    }

  YYDPRINTF ((stderr, "Entering state %d\n", yystate));

  goto yybackup;

/*-----------.
| yybackup.  |
`-----------*/
yybackup:

  /* Do appropriate processing given the current state.  Read a
     look-ahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to look-ahead token.  */
  yyn = yypact[yystate];
  if (yyn == YYPACT_NINF)
    goto yydefault;

  /* Not known => get a look-ahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid look-ahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = YYLEX;
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yyn == 0 || yyn == YYTABLE_NINF)
	goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the look-ahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);

  /* Discard the shifted token unless it is eof.  */
  if (yychar != YYEOF)
    yychar = YYEMPTY;

  yystate = yyn;
  *++yyvsp = yylval;

  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- Do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     `$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 5:

    { if (symbols[(yyvsp[(2) - (2)].symbol)].type != ST_LABEL) yyerror("undefined label"); else if (g_bObject && symbols[(yyvsp[(2) - (2)].symbol)].section != SYM_TEXT) yyerror("entry point must be in the TEXT section"); symbols[(yyvsp[(2) - (2)].symbol)].refd++; start_addr = /*origin_addr +*/ symbols[(yyvsp[(2) - (2)].symbol)].value; LOG("start addr set to '%s' ($%04X)\n", symbols[(yyvsp[(2) - (2)].symbol)].name, start_addr);;}
    break;

  case 7:

    { yyerrok; ;}
    break;

  case 9:

    { fixup_pending_index = FP_NONE; pcr_operand_size = 0; ;}
    break;

  case 10:

    { define_symbol((yyvsp[(1) - (3)].symbol), ST_EQU, (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 11:

    { define_symbol((yyvsp[(1) - (3)].symbol), ST_SET, (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 14:

    { select_section(symbols[(yyvsp[(2) - (2)].symbol)].name); ;}
    break;

  case 15:

    { push_file_stack(symbols[(yyvsp[(2) - (2)].symbol)].name); symbols[(yyvsp[(2) - (2)].symbol)].refd++;;}
    break;

  case 16:

    { import_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 17:

    { import_symbol((yyvsp[(3) - (3)].symbol)); ;}
    break;

  case 18:

    { export_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 19:

    { export_symbol((yyvsp[(3) - (3)].symbol)); ;}
    break;

  case 20:

    { define_symbol((yyvsp[(1) - (2)].symbol), ST_LABEL, expr_here()); ;}
    break;

  case 22:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '+', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 23:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '-', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 24:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '*', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 25:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '/', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 26:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '&', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 27:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '|', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 28:

    { (yyval.expr) = expr_not((yyvsp[(2) - (2)].expr)); ;}
    break;

  case 29:

    { (yyval.expr) = (yyvsp[(2) - (3)].expr); ;}
    break;

  case 31:

    { (yyval.expr) = expr_here(); ;}
    break;

  case 32:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '+', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 33:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '-', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 34:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '*', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 35:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '/', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 36:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '&', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 37:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '|', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 38:

    { (yyval.expr) = expr_not((yyvsp[(2) - (2)].expr)); ;}
    break;

  case 39:

    { (yyval.expr) = (yyvsp[(2) - (3)].expr); ;}
    break;

  case 40:

    { if (HIBYTE((yyvsp[(1) - (1)].ival)) && ((yyvsp[(1) - (1)].ival) < -128 || (yyvsp[(1) - (1)].ival) > 127)) yyerror("byte value expected"); (yyval.expr) = expr_const(LOBYTE((yyvsp[(1) - (1)].ival))); ;}
    break;

  case 41:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 42:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 43:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 44:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 45:

    { emit_buf(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM8)); (yyval.ival) = AM_IMM; ;}
    break;

  case 47:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_IMM; ;}
    break;

  case 49:

    { if ((yyvsp[(1) - (1)].expr).sym == SYM_NONE && direct_page_addr == HIBYTE((yyvsp[(1) - (1)].expr).value)) { emit_buf(LOBYTE((yyvsp[(1) - (1)].expr).value)); (yyval.ival) = AM_DIRECT; } else { emit_buf_word(expr_operand((yyvsp[(1) - (1)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; } ;}
    break;

  case 50:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; ;}
    break;

  case 51:

    { (yyval.ival) = AM_DIRECT; if ((yyvsp[(2) - (2)].expr).sym == SYM_NONE && HIBYTE((yyvsp[(2) - (2)].expr).value) == direct_page_addr) emit_buf(LOBYTE((yyvsp[(2) - (2)].expr).value)); else yyerror("Direct page mismatch"); ;}
    break;

  case 52:

    { emit_buf(0x9F); emit_buf_word(expr_operand((yyvsp[(2) - (3)].expr), FIXUP_IMM16)); adjust_fixup(FIXUP_NOCHANGE, 1); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 54:

    { emit_buf(0x84 | ((yyvsp[(2) - (2)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 55:

    { emit_buf(0x94 | ((yyvsp[(3) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 56:

    { index_offset((yyvsp[(1) - (3)].expr), (yyvsp[(3) - (3)].ival), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 57:

    { index_offset((yyvsp[(2) - (5)].expr), (yyvsp[(4) - (5)].ival), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 58:

    { accumulator_offset_direct((yyvsp[(1) - (3)].ival), (yyvsp[(3) - (3)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 59:

    { accumulator_offset_indirect((yyvsp[(2) - (5)].ival), (yyvsp[(4) - (5)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 60:

    { emit_buf(0x80 | ((yyvsp[(2) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 61:

    { emit_buf(0x81 | ((yyvsp[(2) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 62:

    { emit_buf(0x82 | ((yyvsp[(3) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 63:

    { emit_buf(0x83 | ((yyvsp[(4) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 64:

    { emit_buf(0x93 | ((yyvsp[(5) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 65:

    { emit_buf(0x91 | ((yyvsp[(3) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 66:

    { pcr_offset((yyvsp[(1) - (3)].expr), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 67:

    { pcr_offset((yyvsp[(2) - (5)].expr), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 68:

    { emit(0x3A); ;}
    break;

  case 69:

    { emit(0x48); ;}
    break;

  case 70:

    { emit(0x58); ;}
    break;

  case 71:

    { emit(0x58); emit(0x49); ;}
    break;

  case 72:

    { emit(0x47); ;}
    break;

  case 73:

    { emit(0x57); ;}
    break;

  case 74:

    { emit(0x47); emit(0x56); ;}
    break;

  case 75:

    { emit(0x4F); ;}
    break;

  case 76:

    { emit(0x5F); ;}
    break;

  case 77:

    { emit(0x4F); emit(0x5F); ;}
    break;

  case 78:

    { emit(0x43); ;}
    break;

  case 79:

    { emit(0x53); ;}
    break;

  case 80:

    { emit(0x19); ;}
    break;

  case 81:

    { emit(0x4A); ;}
    break;

  case 82:

    { emit(0x5A); ;}
    break;

  case 83:

    { emit(0x4C); ;}
    break;

  case 84:

    { emit(0x5C); ;}
    break;

  case 85:

    { emit(0x48); ;}
    break;

  case 86:

    { emit(0x58); ;}
    break;

  case 87:

    { emit(0x44); ;}
    break;

  case 88:

    { emit(0x54); ;}
    break;

  case 89:

    { emit(0x3D); ;}
    break;

  case 90:

    { emit(0x40); ;}
    break;

  case 91:

    { emit(0x50); ;}
    break;

  case 92:

    { emit(0x12); ;}
    break;

  case 93:

    { emit(0x49); ;}
    break;

  case 94:

    { emit(0x59); ;}
    break;

  case 95:

    { emit(0x46); ;}
    break;

  case 96:

    { emit(0x56); ;}
    break;

  case 97:

    { emit(0x3B); ;}
    break;

  case 98:

    { emit(0x39); ;}
    break;

  case 99:

    { emit(0x1D); ;}
    break;

  case 100:

    { emit(0x3F); ;}
    break;

  case 101:

    { emit(0x10); emit(0x3F); ;}
    break;

  case 102:

    { emit(0x11); emit(0x3F); ;}
    break;

  case 103:

    { emit(0x13); ;}
    break;

  case 104:

    { emit(0x4D); ;}
    break;

  case 105:

    { emit(0x5D); ;}
    break;

  case 106:

    { emit(opcodes[OP_ADCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 107:

    { emit(opcodes[OP_ADCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 108:

    { emit(opcodes[OP_ADDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 109:

    { emit(opcodes[OP_ADDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 110:

    { emit(opcodes[OP_ADDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 111:

    { emit(opcodes[OP_ANDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 112:

    { emit(opcodes[OP_ANDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 113:

    { int v = expr_operand((yyvsp[(3) - (3)].expr), FIXUP_IMM8); emit(0x1C); emit(LOBYTE(v)); ;}
    break;

  case 114:

    { emit(0x1C); emit(0xFE); ;}
    break;

  case 115:

    { emit(0x1C); emit(0xFB); ;}
    break;

  case 116:

    { emit(opcodes[OP_ASL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 117:

    { emit(opcodes[OP_ASR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 118:

    { emit(opcodes[OP_BITA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 119:

    { emit(opcodes[OP_BITB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 120:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 121:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 122:

    { rel_branch(BR_SHORT, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 123:

    { rel_branch(BR_SHORT, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 124:

    { rel_branch(BR_SHORT, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 125:

    { rel_branch(BR_SHORT, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 126:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 127:

    { rel_branch(BR_SHORT, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 128:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 129:

    { rel_branch(BR_SHORT, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 130:

    { rel_branch(BR_SHORT, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 131:

    { rel_branch(BR_SHORT, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 132:

    { rel_branch(BR_SHORT, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 133:

    { rel_branch(BR_SHORT, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 134:

    { rel_branch(BR_SHORT, 0x20, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 135:

    { rel_branch(BR_SHORT, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 136:

    { rel_branch(BR_SHORT, 0x8D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 137:

    { rel_branch(BR_SHORT, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 138:

    { rel_branch(BR_SHORT, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 139:

    { emit(opcodes[OP_CLR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 140:

    { emit(opcodes[OP_CMPA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 141:

    { emit(opcodes[OP_CMPB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 142:

    { emit(0x10); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 143:

    { emit(0x11); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 144:

    { emit(0x11); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 145:

    { emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 146:

    { emit(0x10); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 147:

    { emit(opcodes[OP_COM].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 148:

    { emit(0x3C); write_inb(); ;}
    break;

  case 149:

    { emit(opcodes[OP_DEC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 150:

    { emit(opcodes[OP_EORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 151:

    { emit(opcodes[OP_EORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 152:

    { emit(0x1E); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 153:

    { emit(opcodes[OP_INC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 154:

    { emit(opcodes[OP_JMP].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 155:

    { emit(opcodes[OP_JSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 156:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 157:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 158:

    { rel_branch(BR_LONG, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 159:

    { rel_branch(BR_LONG, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 160:

    { rel_branch(BR_LONG, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 161:

    { rel_branch(BR_LONG, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 162:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 163:

    { rel_branch(BR_LONG, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 164:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 165:

    { rel_branch(BR_LONG, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 166:

    { rel_branch(BR_LONG, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 167:

    { rel_branch(BR_LONG, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 168:

    { rel_branch(BR_LONG, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 169:

    { rel_branch(BR_LONG, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 170:

    { rel_branch(BR_LONG_NOPREFIX, 0x16, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 171:

    { rel_branch(BR_LONG, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 172:

    { rel_branch(BR_LONG_NOPREFIX, 0x17, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 173:

    { rel_branch(BR_LONG, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 174:

    { rel_branch(BR_LONG, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 175:

    { emit(opcodes[OP_LDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 176:

    { emit(opcodes[OP_LDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 177:

    { emit(opcodes[OP_LDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 178:

    { emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 179:

    { emit(0x10); emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand();;}
    break;

  case 180:

    { emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 181:

    { emit(0x10); emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 182:

    { emit(opcodes[OP_LEAX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 183:

    { emit(opcodes[OP_LEAY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 184:

    { emit(opcodes[OP_LEAS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 185:

    { emit(opcodes[OP_LEAU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 186:

    { emit(opcodes[OP_LSL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 187:

    { emit(opcodes[OP_LSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 188:

    { emit(opcodes[OP_NEG].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 189:

    { emit(opcodes[OP_ORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 190:

    { emit(opcodes[OP_ORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 191:

    { int v = expr_operand((yyvsp[(3) - (3)].expr), FIXUP_IMM8); emit(0x1A); emit(LOBYTE(v)); ;}
    break;

  case 192:

    { emit(0x1A); emit(4); ;}
    break;

  case 193:

    { emit(0x1A); emit(1); ;}
    break;

  case 194:

    { emit(0x34); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 195:

    { emit(0x36); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 196:

    { emit(0x35); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 197:

    { emit(0x37); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 198:

    { emit(opcodes[OP_ROL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 199:

    { emit(opcodes[OP_ROR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 200:

    { emit(opcodes[OP_SBCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 201:

    { emit(opcodes[OP_SBCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 202:

    { emit(opcodes[OP_STA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 203:

    { emit(opcodes[OP_STB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 204:

    { emit(opcodes[OP_STD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 205:

    { emit(0x10); emit(opcodes[OP_STS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 206:

    { emit(opcodes[OP_STU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 207:

    { emit(opcodes[OP_STX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 208:

    { emit(0x10); emit(opcodes[OP_STY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 209:

    { emit(opcodes[OP_SUBA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 210:

    { emit(opcodes[OP_SUBB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 211:

    { emit(opcodes[OP_SUBD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 212:

    { emit(0x1F); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 213:

    { emit(opcodes[OP_TST].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 214:

    { direct_page_addr = expr_const_value((yyvsp[(2) - (2)].expr)); LOG("DP set to $%02X\n", direct_page_addr); ;}
    break;

  case 215:

    { if (g_bObject) yyerror("ORG not allowed in object file"); if (origin_addr != 0) yyerror("origin already set"); start_addr = origin_addr = (yyvsp[(2) - (2)].ival); LOG("ORG set to $%04X\n", origin_addr); ;}
    break;

  case 217:

    {  ;}
    break;

  case 219:

    { emit(0); ;}
    break;

  case 220:

    { reserve(expr_const_value((yyvsp[(2) - (2)].expr))); ;}
    break;

  case 221:

    { symbols[(yyval.symbol)].type = ST_STRING; emit_str(symbols[(yyval.symbol)].name); ;}
    break;

  case 222:

    { symbols[(yyvsp[(3) - (3)].symbol)].type = ST_STRING; emit_str(symbols[(yyvsp[(3) - (3)].symbol)].name); ;}
    break;

  case 223:

    { emit_data_byte((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 224:

    { emit_data_byte((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 225:

    { emit_data_word((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 226:

    { emit_data_word((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 228:

    { (yyval.ival) = (yyvsp[(1) - (3)].ival) | (yyvsp[(3) - (3)].ival); ;}
    break;

  case 229:

    { (yyval.ival) = 1; ;}
    break;

  case 230:

    { (yyval.ival) = 2; ;}
    break;

  case 231:

    { (yyval.ival) = 4; ;}
    break;

  case 232:

    { (yyval.ival) = 6; ;}
    break;

  case 233:

    { (yyval.ival) = 8; ;}
    break;

  case 234:

    { (yyval.ival) = 16; ;}
    break;

  case 235:

    { (yyval.ival) = 32; ;}
    break;

  case 236:

    { (yyval.ival) = 64; ;}
    break;

  case 237:

    { (yyval.ival) = 64; ;}
    break;

  case 238:

    { (yyval.ival) = 128; ;}
    break;

  case 239:

    { (yyval.ival) = 0;;}
    break;

  case 240:

    { (yyval.ival) = 1;;}
    break;

  case 241:

    { (yyval.ival) = 2;;}
    break;

  case 242:

    { (yyval.ival) = 3;;}
    break;

  case 243:

    { (yyval.ival) = 4;;}
    break;

  case 244:

    { (yyval.ival) = 5;;}
    break;

  case 245:

    { (yyval.ival) = 8;;}
    break;

  case 246:

    { (yyval.ival) = 9;;}
    break;

  case 247:

    { (yyval.ival) = 10;;}
    break;

  case 248:

    { (yyval.ival) = 11;;}
    break;

  case 249:

    { (yyval.ival) = 0; ;}
    break;

  case 250:

    { (yyval.ival) = 1; ;}
    break;

  case 251:

    { (yyval.ival) = 2; ;}
    break;

  case 252:

    { (yyval.ival) = 3; ;}
    break;

  case 253:

    { (yyval.ival) = 0; ;}
    break;

  case 254:

    { (yyval.ival) = 1; ;}
    break;

  case 255:

    { (yyval.ival) = 2; ;}
    break;


/* Line 1267 of yacc.c.  */

      default: break;
    }
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;


  /* Now `shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */

  yyn = yyr1[yyn];

  yystate = yypgoto[yyn - YYNTOKENS] + *yyssp;
  if (0 <= yystate && yystate <= YYLAST && yycheck[yystate] == *yyssp)
    yystate = yytable[yystate];
  else
    yystate = yydefgoto[yyn - YYNTOKENS];

  goto yynewstate;


/*------------------------------------.
| yyerrlab -- here on detecting error |
`------------------------------------*/
yyerrlab:
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
      {
	YYSIZE_T yysize = yysyntax_error (0, yystate, yychar);
	if (yymsg_alloc < yysize && yymsg_alloc < YYSTACK_ALLOC_MAXIMUM)
	  {
	    YYSIZE_T yyalloc = 2 * yysize;
	    if (! (yysize <= yyalloc && yyalloc <= YYSTACK_ALLOC_MAXIMUM))
	      yyalloc = YYSTACK_ALLOC_MAXIMUM;
	    if (yymsg != yymsgbuf)
	      YYSTACK_FREE (yymsg);
	    yymsg = (char *) YYSTACK_ALLOC (yyalloc);
	    if (yymsg)
	      yymsg_alloc = yyalloc;
	    else
	      {
		yymsg = yymsgbuf;
		yymsg_alloc = sizeof yymsgbuf;
	      }
	  }

	if (0 < yysize && yysize <= yymsg_alloc)
	  {
	    (void) yysyntax_error (yymsg, yystate, yychar);
	    yyerror (yymsg);
	  }
	else
	  {
	    yyerror (YY_("syntax error"));
	    if (yysize != 0)
	      goto yyexhaustedlab;
	  }
      }
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse look-ahead token after an
	 error, discard it.  */

      if (yychar <= YYEOF)
	{
	  /* Return failure if at end of input.  */
	  if (yychar == YYEOF)
	    YYABORT;
	}
      else
	{
	  yydestruct ("Error: discarding",
		      yytoken, &yylval);
	  yychar = YYEMPTY;
	}
    }

  /* Else will try to reuse look-ahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:

  /* Pacify compilers like GCC when the user code never invokes
     YYERROR and the label yyerrorlab therefore never appears in user
     code.  */
  if (/*CONSTCOND*/ 0)
     goto yyerrorlab;

  /* Do not reclaim the symbols of the rule which action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;	/* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (yyn != YYPACT_NINF)
	{
	  yyn += YYTERROR;
	  if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
	    {
	      yyn = yytable[yyn];
	      if (0 < yyn)
		break;
	    }
	}

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
	YYABORT;


      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;

/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;

#ifndef yyoverflow
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif

yyreturn:
  if (yychar != YYEOF && yychar != YYEMPTY)
     yydestruct ("Cleanup: discarding lookahead",
		 yytoken, &yylval);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  /* Make sure YYID is used.  */
  return YYID (yyresult);
}





// define our keyword token table
Tokens tokens[] =
{
    {"ABX", ABX},
    {"ADCA", ADCA},
    {"ADCB", ADCB},
    {"ADDA", ADDA},
    {"ADDB", ADDB},
    {"ADDD", ADDD},
    {"ANDA", ANDA},
    {"ANDB", ANDB},
    {"ANDCC", ANDCC},
    {"ASL", ASL},
    {"ASR", ASR},
    {"BCC", BCC},
    {"BCS", BCS},
    {"BEQ", BEQ},
    {"BGE", BGE},
    {"BGT", BGT},
    {"BHI", BHI},
    {"BHS", BHS},
    {"BITA", BITA},
    {"BITB", BITB},
    {"BLE", BLE},
    {"BLO", BLO},
    {"BLS", BLS},
    {"BLT", BLT},
    {"BMI", BMI},
    {"BNE", BNE},
    {"BPL", BPL},
    {"BRA", BRA},
    {"BRN", BRN},
    {"BSR", BSR},
    {"BVC", BVC},
    {"BVS", BVS},
    {"CLR", CLR},
    {"CMPA", CMPA},
    {"CMPB", CMPB},
    {"CMPD", CMPD},
    {"CMPS", CMPS},
    {"CMPU", CMPU},
    {"CMPX", CMPX},
    {"CMPY", CMPY},
    {"COM", COM},
    {"DEC", DEC},
    {"EORA", EORA},
    {"EORB", EORB},
    {"EXG", EXG},
    {"INC", INC},
    {"JMP", JMP},
    {"JSR", JSR},
    {"LBCC", LBCC},
    {"LBCS", LBCS},
    {"LBEQ", LBEQ},
    {"LBGE", LBGE},
    {"LBGT", LBGT},
    {"LBHI", LBHI},
    {"LBHS", LBHS},
    {"LBLE", LBLE},
    {"LBLO", LBLO},
    {"LBLS", LBLS},
    {"LBLT", LBLT},
    {"LBMI", LBMI},
    {"LBNE", LBNE},
    {"LBPL", LBPL},
    {"LBRA", LBRA},
    {"LBRN", LBRN},
    {"LBSR", LBSR},
    {"LBVC", LBVC},
    {"LBVS", LBVS},
    {"LDA", LDA},
    {"LDB", LDB},
    {"LDD", LDD},
    {"LDU", LDU},
    {"LDS", LDS},
    {"LDX", LDX},
    {"LDY", LDY},
    {"LEAX", LEAX},
    {"LEAY", LEAY},
    {"LEAS", LEAS},
    {"LEAU", LEAU},
    {"LSL", LSL},
    {"LSR", LSR},
    {"NEG", NEG},
    {"ORA", ORA},
    {"ORB", ORB},
    {"ORCC", ORCC},
    {"PSHS", PSHS},
    {"PSHU", PSHU},
    {"PULS", PULS},
    {"PULU", PULU},
    {"ROL", ROL},
    {"ROR", ROR},
    {"SBCA", SBCA},
    {"SBCB", SBCB},
    {"STA", STA},
    {"STB", STB},
    {"STD", STD},
    {"STS", STS},
    {"STU", STU},
    {"STX", STX},
    {"STY", STY},
    {"SUBA", SUBA},
    {"SUBB", SUBB},
    {"SUBD", SUBD},

    {"TFR", TFR},

    {"ASLA", ASLA},
    {"ASLB", ASLB},
    {"ASLD", ASLD},
    {"ASRA", ASRA},
    {"ASRB", ASRB},
    {"ASRD", ASRD},
    {"CLRA", CLRA},
    {"CLRB", CLRB},
    {"CLRD", CLRD},
    {"COMA", COMA},
    {"COMB", COMB},
    {"CWAI", CWAI},
    {"DAA", DAA},
    {"DECA", DECA},
    {"DECB", DECB},
    {"INCA", INCA},
    {"INCB", INCB},
    {"LSLA", LSLA},
    {"LSLB", LSLB},
    {"LSRA", LSRA},
    {"LSRB", LSRB},
    {"MUL", MUL},
    {"NEGA", NEGA},
    {"NEGB", NEGB},
    {"NOP", NOP},
    {"ROLA", ROLA},
    {"ROLB", ROLB},
    {"RORA", RORA},
    {"RORB", RORB},
    {"RTI", RTI},
    {"RTS", RTS},
    {"SEX", SEX},
    {"SWI", SWI},
    {"SWI2", SWI2},
    {"SWI3", SWI3},
    {"SYNC", SYNC},
    {"TSTA", TSTA},
    {"TSTB", TSTB},
    {"TST", TST},

    // registers
    {"A", A},
    {"B", B},
    {"D", D},
    {"X", X},
    {"Y", Y},
    {"U", U},
    {"S", S},
    {"PC", PC},
    {"PCR", PCR},
    {"CC", CC},
    {"DP", DP},

    // instruction extensions
    {"SETC", SETC},
    {"CLRC", CLRC},
    {"SETZ", SETZ},
    {"CLRZ", CLRZ},

    // pseudo instructions
    {"BNZ", BNE},
    {"BZ", BEQ},
    {"ORG", ORG},
    {"SETDP", SETDP},
    {"FCB", FCB},
    {"FDB", FDB},
    {"FCC", FCC},
    {"RMB", RMB},
    {"EQU", EQU},
    {"END", END},
    {"SET", SET},
    {"FCZ", FCZ},
    {"INCLUDE", INCLUDE},
    {"IMPORT", IMPORT},
    {"EXPORT", EXPORT},
    {"SECTION", SECTION},

    { NULL, 0}
};

//-----------------------------------
// get options from the command line
//-----------------------------------
int getopt(int n, char *args[])
{
	int i;
    
	for (i = 1; args[i] && args[i][0] == '-'; i++)
	{
        // flag for enabling verbose logging
		if (args[i][1] == 'v')
			g_bDebug = TRUE;

        if (args[i][1] == 'c')
            g_bCompactFile = TRUE;

        if (args[i][1] == 'x')
            g_bHexFile = TRUE;
        
        // flag for parser debugging
        if (args[i][1] == 'd')
            yydebug = 1;

        // flag for outputing binary .rom file
        if (args[i][1] == 'b')
            g_bBinaryRom = TRUE;

        // flag for unreferenced symbols
        if (args[i][1] == 'u')
            g_bUnreferenced = TRUE;

        // flag for generating an object file
        if (args[i][1] == 'n')
            g_bObject = TRUE;

        // flag for generating Verilog rom
        if (args[i][1] == 'r')
            g_bROM = TRUE;

        // flag for generating SystemVerilog rom
        if (args[i][1] == 's')
        {
            g_bROM      = TRUE;
            g_bSystemV  = TRUE;
            input_wire  = "logic";
            output_reg  = "logic";
            reg         = "logic";
            always_comb = "always_comb";
            always_ff   = "always_ff";
        }

        // flag for generating an async rom
        if (args[i][1] == 'a')
        {
            g_bROM      = TRUE;
            g_bSyncROM  = FALSE;
        }

        // flag for setting output file name
		if (args[i][1] == 'o')
		{
			if (!args[i + 1])
			{
				fprintf(stderr, "ERROR: -o requires a filename\n");
				exit(1);
			}
			g_szOutputFilename = args[++i];
			continue;	// the filename is not an option
		}

        // flag for taking input from stdio
        if (args[i][1] == 'i')
            yyin = stdin;

        // flag for symbols
        if (args[i][1] == 't')
            g_bSymbols = TRUE;
	}

	return i;
}

//------------------------
// expression values
//------------------------
Expr expr_const(int value)
{
    Expr e = { value, SYM_NONE };
    return e;
}

Expr expr_symbol(int symbol)
{
    Symbol_t *s = &symbols[symbol];
    Expr e = { 0, symbol };

    s->refd++;
    if (s->type != ST_UNDEF && !s->imported)
    {
        e.value = s->value;
        e.sym = s->section;
    }
    return e;
}

// the current address
Expr expr_here(void)
{
    Expr e = { addr + origin_addr, g_bObject ? current_section : SYM_NONE };
    return e;
}

Expr expr_binary(Expr a, int op, Expr b)
{
    Expr e = { 0, SYM_NONE };

    // a symbol can have a constant added or subtracted
    if (op == '+' && (a.sym == SYM_NONE || b.sym == SYM_NONE))
    {
        e.value = a.value + b.value;
        e.sym = a.sym == SYM_NONE ? b.sym : a.sym;
        return e;
    }

    // and the distance between two addresses is a constant
    if (op == '-' && (b.sym == SYM_NONE || a.sym == b.sym))
    {
        e.value = a.value - b.value;
        e.sym = b.sym == SYM_NONE ? a.sym : SYM_NONE;
        return e;
    }

    if (a.sym != SYM_NONE || b.sym != SYM_NONE)
    {
        yyerror("expression too complex for forward ref or relocatable address");
        return e;
    }

    switch (op)
    {
    case '*': e.value = a.value * b.value; break;
    case '&': e.value = a.value & b.value; break;
    case '|': e.value = a.value | b.value; break;
    case '/':
        if (b.value == 0)
            yyerror("division by zero");
        else
            e.value = a.value / b.value;
        break;
    }
    return e;
}

Expr expr_not(Expr e)
{
    return expr_const(~expr_const_value(e));
}

// value of an expression that must already be known
int expr_const_value(Expr e)
{
    if (e.sym != SYM_NONE)
        yyerror("constant expression expected");
    return e.value;
}

// value to emit for an operand, adding a fixup if it is not known yet
int expr_operand(Expr e, FIXUP_TYPE type)
{
    if (e.sym == SYM_NONE)
        return e.value;

    fixup_pending_index = add_fixup(e.sym, e.value, addr + 1, type);
    return 0;
}

//------------------------
// define a symbol
//------------------------
void define_symbol(int symbol, int type, Expr e)
{
    Symbol_t *s = &symbols[symbol];

    if (s->imported)
        yyerror("imported symbol cannot be defined");
    else if (type != ST_SET && s->type != ST_UNDEF)
        yyerror(type == ST_EQU ? "equate already defined" : "label already defined");

    if (e.sym >= 0)
        yyerror("cannot eval expr on forward refs");

    s->value = e.value;
    s->type = type;
    s->section = e.sym >= 0 ? SYM_NONE : e.sym;
}

//------------------------
// import/export symbols
//------------------------
void import_symbol(int symbol)
{
    if (!g_bObject)
        yyerror("IMPORT requires object file output");
    else if (symbols[symbol].type != ST_UNDEF || symbols[symbol].exported)
        yyerror("imported symbol is defined or exported here");
    else
        symbols[symbol].imported = TRUE;
}

void export_symbol(int symbol)
{
    if (symbols[symbol].imported)
        yyerror("imported symbol cannot be exported");

    symbols[symbol].exported = TRUE;
    symbols[symbol].refd++;
}

//------------------------
// add a fixup
//------------------------
int add_fixup(int symbol, int addend, int addr, FIXUP_TYPE type)
{
    if (fixup_count >= MAX_FIXUPS)
    {
        yyerror("fixup table overflow");
        return FP_NONE;
    }

    LOG("adding %s fixup for %s @ addr %d\n", fixup_names[type], symbol < 0 ? "section" : symbols[symbol].name, addr);

    fixups[fixup_count].symbol      = symbol;
    fixups[fixup_count].addend      = addend;
    fixups[fixup_count].section     = current_section;
    fixups[fixup_count].addr        = addr;
    fixups[fixup_count].type        = type;
    fixups[fixup_count].filename    = strdup(CURRENT_FILE);
    fixups[fixup_count].lineno      = CURRENT_LINENO;

    fixup_count++;
    return fixup_count - 1;
}

//--------------------------------------------------
// add a symbol to the object file, return its index
//--------------------------------------------------
int add_object_symbol(const Symbol_t *s)
{
    char name[BUF_SIZE];
    aout_symbol_t sym;
    size_t i;

    // as09 ignores case but the linker does not, so always use upper case
    for (i = 0; s->name[i] && i < sizeof(name) - 1; i++)
        name[i] = toupper((unsigned char)s->name[i]);
    name[i] = 0;

    if (s->imported)
        sym.type = AOUT_SET_UNDEFINED | AOUT_SET_EXTERN;
    else
    {
        switch (s->section)
        {
        case SYM_TEXT:  sym.type = AOUT_SET_TEXT; break;
        case SYM_DATA:  sym.type = AOUT_SET_DATA; break;
        case SYM_BSS:   sym.type = AOUT_SET_BSS; break;
        default:        sym.type = AOUT_SET_ABS; break;
        }
        if (s->exported)
            sym.type |= AOUT_SET_EXTERN;
    }
    sym.value = s->imported ? 0 : (uint16_t)s->value;

    aout_add_symbol(object_file, name, &sym);
    return (int)aout_index_of_symbol(object_file, name);
}

//--------------------------------------------------
// add a relocation, symbol is NULL for one of this module's sections
//--------------------------------------------------
void add_relocation(const Fixup_t *f, const Symbol_t *symbol, int section)
{
    aout_relocation_entry_t r;

    memset(&r, 0, sizeof(r));
    r.address   = f->addr;
    r.index     = symbol ? add_object_symbol(symbol) :
                  section == SYM_TEXT ? AOUT_SEG_TEXT : section == SYM_DATA ? AOUT_SEG_DATA : AOUT_SEG_BSS;
    r.external  = symbol != NULL;
    r.length    = (f->type == FIXUP_IMM16 || f->type == FIXUP_REL16) ? 1 : 0;
    r.pcrel     = (f->type == FIXUP_REL8 || f->type == FIXUP_REL16);

    if (f->section == SYM_TEXT)
        aout_add_text_relocation(object_file, &r);
    else
        aout_add_data_relocation(object_file, &r);
}

//------------------------
// report a fixup error
//------------------------
void fixup_error(const Fixup_t *f, const char *s)
{
    fprintf(stderr, "ERROR: %s in file '%s' near line %d\n", s, f->filename, f->lineno);
    err_count++;
}

//------------------------
// apply fixups
//------------------------
void apply_fixups()
{
    LOG("Address fixups %04d found.\n", fixup_count);

    // process all the fixups
    for (int i = 0; i < fixup_count; i++)
    {
        const Fixup_t *f = &fixups[i];
        const Symbol_t *s = f->symbol < 0 ? NULL : &symbols[f->symbol];
        int pcrel = (f->type == FIXUP_REL8 || f->type == FIXUP_REL16);
        int size = (f->type == FIXUP_IMM16 || f->type == FIXUP_REL16) ? 2 : 1;
        int external = s && s->imported;
        int section = s ? s->section : f->symbol;   // what the value is relative to
        int relocate = external;
        uint8_t *dest = section_code(f->section);
        int value = f->addend;

        LOG("fixing up %s reference to '%s' @ $%04X\n", fixup_names[f->type], s ? s->name : "section", f->addr);

        if (s && !external)
        {
            // check that the symbol was defined
            if (s->type == ST_UNDEF)
            {
                fprintf(stderr, "ERROR: undefined symbol '%s' in file %s, line %d\n", s->name, f->filename, f->lineno);
                err_count++;
                continue;
            }
            value += s->value;
        }

        if (external)
        {
            if (size == 1 && !pcrel && (value < -128 || value > 255))
            {
                fixup_error(f, "byte value expected");
                continue;
            }

            add_relocation(f, s, SYM_NONE);
        }
        else if (g_bObject)
        {
            if (pcrel && section == SYM_NONE)
            {
                fixup_error(f, "branch to an absolute address in object file");
                continue;
            }

            // the distance within a section does not change
            relocate = pcrel ? section != f->section : section != SYM_NONE;

            if (relocate && !pcrel && size == 1)
            {
                fixup_error(f, "relocatable address does not fit in a byte");
                continue;
            }

            if (relocate)
                add_relocation(f, NULL, section);
        }

        // branches are relative to the end of the instruction. If this
        // is relocated the linker subtracts the address of the offset
        if (pcrel)
        {
            value -= size;
            if (!relocate)
                value -= f->addr + origin_addr;

            if (size == 1 && (value < -128 || value > 127))
            {
                fixup_error(f, "rel branch BYTE OVERFLOW");
                continue;
            }

            if (value < -32768 || value > 32767)
            {
                fixup_error(f, "relative branch WORD OVERFLOW");
                continue;
            }
        }

        if (size == 2)
        {
            dest[f->addr] = HIBYTE(value);
            dest[f->addr + 1] = LOBYTE(value);
        }
        else
            dest[f->addr] = LOBYTE(value);
    }
}

//------------------------
// lookup a symbol
//------------------------
int lookup_symbol(const char *name)
{
    for (int i = 0; i < symbol_count; i++)
    {
        if (!strcasecmp(name, symbols[i].name))
            return i;
    }

    // symbol not found!
    return -1;
}

//-----------------------------------------
// add a new symbols, return symbol number
//-----------------------------------------
int add_symbol(const char *name, int lineno)
{
    if (symbol_count >= MAX_SYMBOLS)
    {
        yyerror("symbol table overflow");
        return -1;
    }

    // error if symbol already exists
    if (lookup_symbol(name) > 0)
        return -1;

    symbols[symbol_count].name      = strdup(name);
    symbols[symbol_count].lineno    = CURRENT_LINENO;
    symbols[symbol_count].filename  = strdup(CURRENT_FILE);
    symbols[symbol_count].type      = ST_UNDEF;
    symbols[symbol_count].value     = -1;
    symbols[symbol_count].refd      = 0;
    symbols[symbol_count].section   = SYM_NONE;
    symbols[symbol_count].imported  = FALSE;
    symbols[symbol_count].exported  = FALSE;

    symbol_count++;
    return symbol_count - 1;
}

//------------------------
// symbol comparison fn
//------------------------
int compare_fn(const void *a, const void *b)
{
    Symbol_t *s1 = (Symbol_t*)a;
    Symbol_t *s2 = (Symbol_t*)b;

    return strcasecmp(s1->name, s2->name);
}

//------------------------
// cleanup allocated memory
//------------------------
void cleanup_symbols()
{
    for (int i = 0; i < symbol_count; i++)
    {
        free((void*)symbols[i].name);
        free((void*)symbols[i].filename);
    }
}

//------------------------
// print out symbols
//------------------------
void dump_symbols()
{
    // alpha sort symbols
    qsort(symbols, symbol_count, sizeof(Symbol_t), compare_fn);

    puts("\nSymbol table");
    for (int i = 0; i < symbol_count; i++)
    {
        if (symbols[i].type == ST_LABEL)
            printf("%10s\t%04X\n", symbols[i].name, symbols[i].value);
    }
}

//-------------------------------
// print out unreferenced symbols
//-------------------------------
void dump_unrefd_symbols()
{
    // alpha sort symbols
    // qsort(symbols, symbol_count, sizeof(Symbol_t), compare_fn);

    puts("\nUnferenced Symbols");
    for (int i = 0; i < symbol_count; i++)
    {
        if (symbols[i].refd == 0 && symbols[i].type == ST_LABEL)
            printf("%10s\t%04X\n", symbols[i].name, symbols[i].value);
    }
}

//------------------------
// discard input to EOL
//------------------------
void skipToEOL(void)
{
	int c;

	// skip to EOL
	do {
		c = getch();
	} while (c != '\n' && c != EOF);

	// put last character back
	ungetch(c);
}

//----------------------------------
// Conditionally return token value
//----------------------------------
int follow(int expect, int ifyes, int ifno)
{
	int chr;

	chr = getch();
	if (chr == expect)
		return ifyes;

	ungetch(chr);
	return ifno;
}

//------------------------
// match a number token
//------------------------
int getNumber()
{
	int c;
	char buf[BUF_SIZE];
	char *bufptr = buf;
	int base = 10;

	// look for hex numbers
 	c = getch();

    if (c == '-' || c == '+')
    {
		*bufptr++ = c;
        c = getch();
    }

	if (c == '$' || (c == '0' && (follow('X', 1, 0) || follow('x', 1, 0))))
		base = 16;
	else
		ungetch(c);

	if (base == 16)
	{
		while (isxdigit(c = getch()))
			*bufptr++ = c;
	}
	else
	{
		while (isdigit((c = getch())) || c == '.')
			*bufptr++ = c;
	}
	
	// need to put back the last character
	ungetch(c);

	// make sure string is asciiz
	*bufptr = '\0';

    yylval.ival = strtol(buf, NULL, base);
    return NUMBER;
}

//-------------------------------
// translate backslash characters
//-------------------------------
int backslash(int c)
{
	static char translation_tab[] = "b\bf\fn\nr\rt\t";

	if (c != '\\')
		return c;

	c = getch();
	if (islower(c) && strchr(translation_tab, c))
		return strchr(translation_tab, c)[1];

	return c;
}

//------------------------
// match a string literal
//------------------------
int getString(int delim)
{
    int c;
    char buf[BUF_SIZE], *cptr = buf;

    c = getch();

    while (c != delim && cptr < &buf[sizeof(buf)])
    {
        if (c == '\n' || c == EOF)
            yyerror("missing end quote");

        *cptr++ = backslash(c);
        c = getch();
    }
    
    *cptr = 0;

    // lookup symbol and return if exists
    int sym_num = lookup_symbol(buf);
    if (sym_num != -1)
    {
        yylval.symbol = sym_num;
        LOG("Existing symbol: '%s' (index = %d)\n", buf, sym_num);
        return STRING;
    }

    sym_num = add_symbol(buf, lineno);

    yylval.symbol = sym_num;
    LOG("New symbol: '%s' (index = %d)\n", buf, sym_num);

    return STRING;
}

//------------------------
// see if we match a token
//------------------------
int isToken(const char *s)
{
    Tokens *pTokens = tokens;

    for (; pTokens->lexeme != NULL; pTokens++)
    {
        if (!strcasecmp(s, pTokens->lexeme))
            return pTokens->token;
    }

    return FALSE;
}

//------------------------
// lexical analyzer
//------------------------
int yylex()
{
    int c;

yylex01:
    // skip leading whitespace
    while ((c = getch()) == ' ' || c == '\t');

    // see if input is empty
    if (c == EOF)
    {
        if (file_stack_ptr > 1)
        {
            pop_file_stack();
            goto yylex01;
        }

        return DONE;
    }

    // look for asm style comments
    if (/*c == '*' || */ c == ';')
    {
        skipToEOL();
        goto yylex01;
    }

    // look for char literals
    if (c == '\'')
    {
        c = getch();
        if (follow('\'', 1, 0))
        {
            yylval.ival = backslash(c);
            return CHAR;
        }

        ungetch(c);
        return getString('\'');
    }

    // look for string literals
    if (c == '"')
    {
        return getString('"');
    }

	// look for a number value
	if (isdigit(c) || c == '-' || c == '+' || c == '$')
	{
        if (c == '-' || c == '+')
        {
            int n = getch();
            ungetch(n);

            if (n != '$' && !isdigit(n))
                return c;
        }

		ungetch(c);
		return getNumber();
	}

    // look for start of a token
    if (isalpha(c)) 
    {
        char buf[BUF_SIZE], *p = buf;

        do {
            *p++ = c;
        } while ((c=getch()) != EOF && (c == '_' || isalnum(c)));
        
        // put back the last character!
        ungetch(c);

        // be sure to null terminate the string
        *p = 0;

        int token = isToken(buf);
        if (token)
        {
            return token;
        }
        
        // lookup symbol and return if exists
        int sym_num = lookup_symbol(buf);
        if (sym_num != -1)
        {
            yylval.symbol = sym_num;
            LOG("Existing symbol: '%s' (index = %d)\n", buf, sym_num);
            return ID;
        }

        sym_num = add_symbol(buf, lineno);

        yylval.symbol = sym_num;
        LOG("New symbol: '%s' (index = %d)\n", buf, sym_num);
    
        return ID;
    }

    // track line numbers
    if (c == '\n')
    {
        lineno++;
        CURRENT_LINENO++;
        goto yylex01;
    }

    // return single character tokens
    return c;
}

//------------------------
// write out code ascii
//------------------------
void write_file()
{
    for (int i = 0; i < addr; i++)
        fprintf(fout, "%02X\n", code[i]);
}

//-------------------------
// write compact code ascii
//-------------------------
void write_compact_file()
{
    for (int i = 0; i < addr; i++)
    {
        fprintf(fout, "%02X", code[i]);
        if (i != 0 && ((i+1) % 16) == 0)
            fputc('\n', fout);
    }
}

//------------------------
// write Intel hex file
//------------------------
void write_hex_file()
{
    int rows = addr /16;
    int rem = addr % 16;
    uint8_t crc_sum;
    int hex_addr;

    // write out all the full rows
    for (int row = 0; row < rows; row++)
    {
        crc_sum = 16;
        hex_addr = row * 16 + origin_addr;
        crc_sum += HIBYTE(hex_addr);
        crc_sum += LOBYTE(hex_addr);

        fprintf(fout, ":10%04X00", hex_addr);
        for (int i = 0; i < 16; i++)
        {
            fprintf(fout, "%02X", code[row * 16 + i]);
            crc_sum += code[row * 16 + i];
        }

        fprintf(fout, "%02X\n", (uint8_t)((~crc_sum) + 1));
    }

    crc_sum = rem;
    hex_addr = rows * 16 + origin_addr;
    crc_sum += HIBYTE(hex_addr);
    crc_sum += LOBYTE(hex_addr);
    fprintf(fout, ":%02X%04X00", rem, hex_addr);

    // write out the last partial row
    for (int i = 0; i < rem; i++)
    {
        fprintf(fout, "%02X", code[rows * 16 + i]);
        crc_sum += code[rows * 16 + i];
    }

    fprintf(fout, "%02X\n", (uint8_t)((~crc_sum) + 1));

    // write out end of file record
    fprintf(fout, ":00000001FF\n");
}

//-------------------------
// write out DECB .bin file
//-------------------------
void write_bin_file()
{
    BinFileHeader pre;
    BinFileTail post;

    pre.zeros = 0;
    pre.length = htons(addr);
    pre.start = htons(origin_addr);

    post.ones = 255;
    post.zeros = 0;
    post.exec = htons(start_addr);

    // write out the header
    if (fwrite(&pre, sizeof(pre), 1, fout) != 1)
    {
        fprintf(stderr, "ERROR: failed to write binary header\n");
        return;
    }

    // write out the code bytes
    if (fwrite(code, addr, 1, fout) != 1)
    {
        fprintf(stderr, "ERROR: failed to write binary code data\n");
        return;
    }

    // write out the tail
    if (fwrite(&post, sizeof(post), 1, fout) != 1)
    {
        fprintf(stderr, "ERROR: failed to write binary trailer\n");
        return;
    }
}

//------------------------
// write linkable object file
//------------------------
void write_object_file()
{
    for (int i = 0; i < text_size; i++)
        aout_add_text(object_file, text_code[i]);

    for (int i = 0; i < data_size; i++)
        aout_add_data(object_file, data_code[i]);

    aout_alloc_bss(object_file, bss_size);

    aout_set_entry_point(object_file, start_addr);

    if (aout_write_file(object_file, fout) != AOUT_OK)
    {
        fprintf(stderr, "ERROR: failed to write object file\n");
        err_count++;
    }
}

//------------------------
// add labels and exports
//------------------------
void add_object_symbols()
{
    for (int i = 0; i < symbol_count; i++)
    {
        const Symbol_t *s = &symbols[i];

        if (s->exported && (s->type == ST_UNDEF || s->type == ST_STRING))
        {
            fprintf(stderr, "ERROR: exported symbol '%s' is not defined\n", s->name);
            err_count++;
        }
        else if (!s->imported && (s->exported || s->type == ST_LABEL))
            add_object_symbol(s);
    }
}

//------------------------
// usage banner
//------------------------
void usage()
{
    printf("%s v%s - an MC6809 cross-assembler by Mark Seminatore (c) 2024\n", APP_NAME, APP_VER);
	printf("\nusage: %s [options] filename\n", APP_NAME);
    puts("-a\tgenerate asynchronous Verilog rom");
    puts("-b\toutput .bin file");
//    puts("-d\tdebug parsing");
    puts("-n\tgenerate linkable object file");
    puts("-i\tget input from stdin");
	puts("-o file\tset output filename");
    puts("-r\tgenerate Verilog rom file");
    puts("-s\tuse System Verilog");
    puts("-t\tdump symbol table");
    puts("-u\tdump unreferenced symbols");
	puts("-v\tverbose output");
    puts("-x\tgenerate Intel hex file\n");
	exit(0);
}

//----------------------------
// generate template prologue
//----------------------------
void prologue(const char *filename, FILE *f, int addr_bits, int data_bits) 
{
    fprintf(f, "`timescale 1ns / 1ps\n\n");
    fprintf(f, "//////////////////////////////////////////////////////////////////\n");
    fprintf(f, "// Verilog ROM file auto-generated from %s\n", filename);
    fprintf(f, "//\n");
    fprintf(f, "// Using as09, see https://github.com/mseminatore/as09\n");
    fprintf(f, "//////////////////////////////////////////////////////////////////\n");
    fprintf(f, "module rom\n");
    fprintf(f, "(\n");

    if (g_bSyncROM)
        fprintf(f, "\t%s clk,\n", input_wire);

    fprintf(f, "\t%s [%d : 0] addr,\n"
        "\t%s [%d : 0] data\n"
        ");\n\n",
        input_wire,
        addr_bits - 1,
        output_reg,
        data_bits - 1
    );

    if (g_bSyncROM)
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

    if (g_bSyncROM)
        fprintf(f, "\t\tcase (addr_reg)\n");
    else
        fprintf(f, "\t\tcase (addr)\n");
}

//-------------------------
// generate template epilog
//-------------------------
void epilog(FILE *f) 
{
    fputs("\t\tendcase\n", f);
    fputs("endmodule\n", f);
}

//------------------------
// generate ROM data
//------------------------
void romgen(const char *filename, FILE *fout, int addr_bits, int data_bits)
{
    int num;

    prologue(filename, fout, addr_bits, data_bits);

    // loop over the code and output Verilog
    for (int i = 0; i < addr; i++)
    {
        num = code[i];
        fprintf(fout, "\t\t\t%d'd%d: data = %d'h%X;\t// decimal: %d\n", addr_bits, i, data_bits, num, num);
    }
    
    fprintf(fout, "\t\t\tdefault: data = %d'd0;\n", data_bits);

    epilog(fout);
}

//------------------------
// main entry point
//------------------------
int main(int argc, char *argv[])
{
    char infile[BUF_SIZE] = "stdin";

    // show usage if no arguments given
    if (argc == 1)
		usage();

    printf("%s v%s - an MC6809 cross-assembler by Mark Seminatore (c) 2024\n", APP_NAME, APP_VER);

	int iFirstArg = getopt(argc, argv);

    if (yyin != stdin)
    {
        push_file_stack(argv[iFirstArg]);
        snprintf(infile, sizeof(infile) - 1, "%s", argv[iFirstArg]);
    }

    fout = fopen(g_szOutputFilename, "wb");
    if (!fout)
    {
        fprintf(stderr, "ERROR: cannot open output file '%s' for writing\n", g_szOutputFilename);
        return 1;
    }

    if (g_bObject)
    {
        object_file = aout_create();
        if (!object_file)
        {
            fprintf(stderr, "ERROR: out of memory\n");
            return 1;
        }
        aout_set_machine(object_file, AOUT_MACH_6809);
    }

    // parse the input file
    yyparse();

    // the other output formats only have a text section
    switch_section(SYM_TEXT);

    // fixup any forward references
    apply_fixups();

    if (g_bObject)
        add_object_symbols();

    // output hex code or rom file
    if (0 == err_count)
    {
        if (g_bObject)
            write_object_file();
        else if (g_bROM)
            romgen(infile, fout, ADDRESS_BITS, INSTRUCTION_BITS);
        else if (g_bBinaryRom)
            write_bin_file();
        else if (g_bCompactFile)
            write_compact_file();
        else if (g_bHexFile)
            write_hex_file();
        else
            write_file();

        printf("%s assembled %d bytes, %d total lines of code to '%s'\n\n", APP_NAME, text_size + data_size, lineno, g_szOutputFilename);
    }

    fclose(fout);

    // report any warnings/errors
    if (warn_count || err_count)
        printf("\n%04d errors, %04d warnings found!\n\n", err_count, warn_count);

    // dump the symbol table if requested
    if (g_bSymbols)
        dump_symbols();

    if (g_bUnreferenced)
        dump_unrefd_symbols();

    // cleanup allocated memory
    cleanup_symbols();
    aout_free(object_file);

    // return err count for make/test purposes
    return err_count;
}

