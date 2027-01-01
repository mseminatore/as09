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
     BYTE_PART = 258,
     EQU = 259,
     INCLUDE = 260,
     SET = 261,
     ID = 262,
     STRING = 263,
     CHAR = 264,
     ABX = 265,
     ASLA = 266,
     ASLB = 267,
     ASRA = 268,
     ASRB = 269,
     CLRA = 270,
     CLRB = 271,
     COMA = 272,
     COMB = 273,
     CWAI = 274,
     DAA = 275,
     DECA = 276,
     DECB = 277,
     INCA = 278,
     INCB = 279,
     LSLA = 280,
     LSLB = 281,
     LSRA = 282,
     LSRB = 283,
     MUL = 284,
     NEGA = 285,
     NEGB = 286,
     NOP = 287,
     ROLA = 288,
     ROLB = 289,
     RORA = 290,
     RORB = 291,
     RTI = 292,
     RTS = 293,
     SEX = 294,
     SWI = 295,
     SWI2 = 296,
     SWI3 = 297,
     SYNC = 298,
     TSTA = 299,
     TSTB = 300,
     TST = 301,
     ADCA = 302,
     ADCB = 303,
     ADDA = 304,
     ADDB = 305,
     ADDD = 306,
     ANDA = 307,
     ANDB = 308,
     ANDCC = 309,
     ASL = 310,
     ASR = 311,
     BCC = 312,
     BCS = 313,
     BEQ = 314,
     BGE = 315,
     BGT = 316,
     BHI = 317,
     BHS = 318,
     BITA = 319,
     BITB = 320,
     BLE = 321,
     BLO = 322,
     BLS = 323,
     BLT = 324,
     BMI = 325,
     BNE = 326,
     BPL = 327,
     BRA = 328,
     BRN = 329,
     BSR = 330,
     BVC = 331,
     BVS = 332,
     CLR = 333,
     CMPA = 334,
     CMPB = 335,
     CMPD = 336,
     CMPS = 337,
     CMPU = 338,
     CMPX = 339,
     CMPY = 340,
     COM = 341,
     DEC = 342,
     EORA = 343,
     EORB = 344,
     EXG = 345,
     INC = 346,
     JMP = 347,
     JSR = 348,
     TFR = 349,
     LBCC = 350,
     LBCS = 351,
     LBEQ = 352,
     LBGE = 353,
     LBGT = 354,
     LBHI = 355,
     LBHS = 356,
     LBLE = 357,
     LBLO = 358,
     LBLS = 359,
     LBLT = 360,
     LBMI = 361,
     LBNE = 362,
     LBPL = 363,
     LBRA = 364,
     LBRN = 365,
     LBSR = 366,
     LBVC = 367,
     LBVS = 368,
     LDA = 369,
     LDB = 370,
     LDD = 371,
     LDS = 372,
     LDU = 373,
     LDX = 374,
     LDY = 375,
     LEAX = 376,
     LEAY = 377,
     LEAS = 378,
     LEAU = 379,
     LSL = 380,
     LSR = 381,
     NEG = 382,
     ORA = 383,
     ORB = 384,
     ORCC = 385,
     PSHS = 386,
     PSHU = 387,
     PULS = 388,
     PULU = 389,
     SBCA = 390,
     SBCB = 391,
     ROL = 392,
     ROR = 393,
     STA = 394,
     STB = 395,
     STD = 396,
     STX = 397,
     STY = 398,
     STS = 399,
     STU = 400,
     SUBA = 401,
     SUBB = 402,
     SUBD = 403,
     NUMBER = 404,
     A = 405,
     B = 406,
     D = 407,
     X = 408,
     Y = 409,
     U = 410,
     S = 411,
     PC = 412,
     CC = 413,
     DP = 414,
     PCR = 415,
     SETDP = 416,
     ORG = 417,
     FCB = 418,
     FDB = 419,
     FCC = 420,
     RMB = 421,
     END = 422,
     FCZ = 423,
     IMPORT = 424,
     EXPORT = 425,
     SECTION = 426,
     SETC = 427,
     CLRC = 428,
     SETZ = 429,
     CLRZ = 430,
     CLRD = 431,
     ASLD = 432,
     ASRD = 433
   };
#endif
/* Tokens.  */
#define BYTE_PART 258
#define EQU 259
#define INCLUDE 260
#define SET 261
#define ID 262
#define STRING 263
#define CHAR 264
#define ABX 265
#define ASLA 266
#define ASLB 267
#define ASRA 268
#define ASRB 269
#define CLRA 270
#define CLRB 271
#define COMA 272
#define COMB 273
#define CWAI 274
#define DAA 275
#define DECA 276
#define DECB 277
#define INCA 278
#define INCB 279
#define LSLA 280
#define LSLB 281
#define LSRA 282
#define LSRB 283
#define MUL 284
#define NEGA 285
#define NEGB 286
#define NOP 287
#define ROLA 288
#define ROLB 289
#define RORA 290
#define RORB 291
#define RTI 292
#define RTS 293
#define SEX 294
#define SWI 295
#define SWI2 296
#define SWI3 297
#define SYNC 298
#define TSTA 299
#define TSTB 300
#define TST 301
#define ADCA 302
#define ADCB 303
#define ADDA 304
#define ADDB 305
#define ADDD 306
#define ANDA 307
#define ANDB 308
#define ANDCC 309
#define ASL 310
#define ASR 311
#define BCC 312
#define BCS 313
#define BEQ 314
#define BGE 315
#define BGT 316
#define BHI 317
#define BHS 318
#define BITA 319
#define BITB 320
#define BLE 321
#define BLO 322
#define BLS 323
#define BLT 324
#define BMI 325
#define BNE 326
#define BPL 327
#define BRA 328
#define BRN 329
#define BSR 330
#define BVC 331
#define BVS 332
#define CLR 333
#define CMPA 334
#define CMPB 335
#define CMPD 336
#define CMPS 337
#define CMPU 338
#define CMPX 339
#define CMPY 340
#define COM 341
#define DEC 342
#define EORA 343
#define EORB 344
#define EXG 345
#define INC 346
#define JMP 347
#define JSR 348
#define TFR 349
#define LBCC 350
#define LBCS 351
#define LBEQ 352
#define LBGE 353
#define LBGT 354
#define LBHI 355
#define LBHS 356
#define LBLE 357
#define LBLO 358
#define LBLS 359
#define LBLT 360
#define LBMI 361
#define LBNE 362
#define LBPL 363
#define LBRA 364
#define LBRN 365
#define LBSR 366
#define LBVC 367
#define LBVS 368
#define LDA 369
#define LDB 370
#define LDD 371
#define LDS 372
#define LDU 373
#define LDX 374
#define LDY 375
#define LEAX 376
#define LEAY 377
#define LEAS 378
#define LEAU 379
#define LSL 380
#define LSR 381
#define NEG 382
#define ORA 383
#define ORB 384
#define ORCC 385
#define PSHS 386
#define PSHU 387
#define PULS 388
#define PULU 389
#define SBCA 390
#define SBCB 391
#define ROL 392
#define ROR 393
#define STA 394
#define STB 395
#define STD 396
#define STX 397
#define STY 398
#define STS 399
#define STU 400
#define SUBA 401
#define SUBB 402
#define SUBD 403
#define NUMBER 404
#define A 405
#define B 406
#define D 407
#define X 408
#define Y 409
#define U 410
#define S 411
#define PC 412
#define CC 413
#define DP 414
#define PCR 415
#define SETDP 416
#define ORG 417
#define FCB 418
#define FDB 419
#define FCC 420
#define RMB 421
#define END 422
#define FCZ 423
#define IMPORT 424
#define EXPORT 425
#define SECTION 426
#define SETC 427
#define CLRC 428
#define SETZ 429
#define CLRZ 430
#define CLRD 431
#define ASLD 432
#define ASRD 433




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
#include "output.h"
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
    "FIXUP_LOW8",
    "FIXUP_HIGH8",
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
    int value = expr_byte_operand(e);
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
#define YYLAST   693

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  196
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  27
/* YYNRULES -- Number of rules.  */
#define YYNRULES  261
/* YYNRULES -- Number of states.  */
#define YYNSTATES  440

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   433

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     2,   193,     2,     2,     6,     2,
     189,   190,    10,     8,   187,     9,     2,    11,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   188,     2,
     191,     2,   192,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   194,     2,   195,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     7,     2,     5,     2,     2,     2,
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
       2,     2,     2,     2,     2,     2,     1,     2,     3,    12,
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
     183,   184,   185,   186
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     6,     7,     9,    12,    13,    16,    18,
      20,    24,    28,    31,    34,    37,    40,    42,    46,    48,
      52,    55,    57,    61,    65,    69,    73,    77,    81,    84,
      88,    90,    92,    95,    98,   100,   102,   104,   106,   110,
     114,   118,   122,   126,   130,   133,   137,   139,   141,   143,
     145,   147,   150,   152,   155,   157,   159,   162,   165,   169,
     171,   174,   179,   183,   189,   193,   199,   203,   208,   212,
     217,   224,   231,   235,   241,   243,   245,   247,   249,   251,
     253,   255,   257,   259,   261,   263,   265,   267,   269,   271,
     273,   275,   277,   279,   281,   283,   285,   287,   289,   291,
     293,   295,   297,   299,   301,   303,   305,   307,   309,   311,
     313,   315,   317,   320,   323,   326,   329,   332,   335,   338,
     342,   344,   346,   349,   352,   355,   358,   361,   364,   367,
     370,   373,   376,   379,   382,   385,   388,   391,   394,   397,
     400,   403,   406,   409,   412,   415,   418,   421,   424,   427,
     430,   433,   436,   439,   442,   445,   448,   451,   454,   459,
     462,   465,   468,   471,   474,   477,   480,   483,   486,   489,
     492,   495,   498,   501,   504,   507,   510,   513,   516,   519,
     522,   525,   528,   531,   534,   537,   540,   543,   546,   549,
     552,   555,   558,   561,   564,   567,   570,   573,   577,   579,
     581,   584,   587,   590,   593,   596,   599,   602,   605,   608,
     611,   614,   617,   620,   623,   626,   629,   632,   635,   640,
     643,   646,   649,   652,   655,   658,   661,   664,   666,   670,
     672,   676,   678,   682,   684,   688,   690,   692,   694,   696,
     698,   700,   702,   704,   706,   708,   710,   712,   714,   716,
     718,   720,   722,   724,   726,   728,   730,   732,   734,   736,
     738,   740
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
     197,     0,    -1,   199,   198,    -1,    -1,   175,    -1,   175,
      15,    -1,    -1,   199,   200,    -1,   203,    -1,   214,    -1,
      15,    12,   207,    -1,    15,    14,   207,    -1,   177,   201,
      -1,   178,   202,    -1,   179,    15,    -1,    13,    16,    -1,
      15,    -1,   201,   187,    15,    -1,    15,    -1,   202,   187,
      15,    -1,    15,   188,    -1,   208,    -1,   204,     8,   204,
      -1,   204,     9,   204,    -1,   204,    10,   204,    -1,   204,
      11,   204,    -1,   204,     6,   204,    -1,   204,     7,   204,
      -1,     5,   204,    -1,   189,   204,   190,    -1,    10,    -1,
     205,    -1,   191,   207,    -1,   192,   207,    -1,   207,    -1,
     205,    -1,   209,    -1,    10,    -1,   207,     8,   207,    -1,
     207,     9,   207,    -1,   207,    10,   207,    -1,   207,    11,
     207,    -1,   207,     6,   207,    -1,   207,     7,   207,    -1,
       5,   207,    -1,   189,   207,   190,    -1,   157,    -1,    17,
      -1,    15,    -1,   157,    -1,    15,    -1,   193,   204,    -1,
     212,    -1,   193,   206,    -1,   212,    -1,   207,    -1,   192,
     207,    -1,   191,   207,    -1,   194,   207,   195,    -1,   213,
      -1,   187,   221,    -1,   194,   187,   221,   195,    -1,   207,
     187,   221,    -1,   194,   207,   187,   221,   195,    -1,   222,
     187,   221,    -1,   194,   222,   187,   221,   195,    -1,   187,
     221,     8,    -1,   187,   221,     8,     8,    -1,   187,     9,
     221,    -1,   187,     9,     9,   221,    -1,   194,   187,     9,
       9,   221,   195,    -1,   194,   187,   221,     8,     8,   195,
      -1,   207,   187,   168,    -1,   194,   207,   187,   168,   195,
      -1,    18,    -1,    19,    -1,    20,    -1,   185,    -1,    21,
      -1,    22,    -1,   186,    -1,    23,    -1,    24,    -1,   184,
      -1,    25,    -1,    26,    -1,    28,    -1,    29,    -1,    30,
      -1,    31,    -1,    32,    -1,    33,    -1,    34,    -1,    35,
      -1,    36,    -1,    37,    -1,    38,    -1,    39,    -1,    40,
      -1,    41,    -1,    42,    -1,    43,    -1,    44,    -1,    45,
      -1,    46,    -1,    47,    -1,    48,    -1,    49,    -1,    50,
      -1,    51,    -1,    52,    -1,    53,    -1,    55,   210,    -1,
      56,   210,    -1,    57,   210,    -1,    58,   210,    -1,    59,
     211,    -1,    60,   210,    -1,    61,   210,    -1,    62,   193,
     204,    -1,   181,    -1,   183,    -1,    63,   212,    -1,    64,
     212,    -1,    72,   210,    -1,    73,   210,    -1,    65,   209,
      -1,    66,   209,    -1,    67,   209,    -1,    68,   209,    -1,
      69,   209,    -1,    70,   209,    -1,    71,   209,    -1,    74,
     209,    -1,    75,   209,    -1,    76,   209,    -1,    77,   209,
      -1,    78,   209,    -1,    79,   209,    -1,    80,   209,    -1,
      81,   209,    -1,    82,   209,    -1,    83,   209,    -1,    84,
     209,    -1,    85,   209,    -1,    86,   212,    -1,    87,   210,
      -1,    88,   210,    -1,    89,   211,    -1,    90,   211,    -1,
      91,   211,    -1,    92,   211,    -1,    93,   211,    -1,    94,
     212,    -1,    27,   210,    -1,    95,   212,    -1,    96,   210,
      -1,    97,   210,    -1,    98,   220,   187,   220,    -1,    99,
     212,    -1,   100,   212,    -1,   101,   212,    -1,   103,   209,
      -1,   104,   209,    -1,   105,   209,    -1,   106,   209,    -1,
     107,   209,    -1,   108,   209,    -1,   109,   209,    -1,   110,
     209,    -1,   111,   209,    -1,   112,   209,    -1,   113,   209,
      -1,   114,   209,    -1,   115,   209,    -1,   116,   209,    -1,
     117,   209,    -1,   118,   209,    -1,   119,   209,    -1,   120,
     209,    -1,   121,   209,    -1,   122,   210,    -1,   123,   210,
      -1,   124,   211,    -1,   126,   211,    -1,   125,   211,    -1,
     127,   211,    -1,   128,   211,    -1,   129,   213,    -1,   130,
     213,    -1,   131,   213,    -1,   132,   213,    -1,   133,   212,
      -1,   134,   212,    -1,   135,   212,    -1,   136,   210,    -1,
     137,   210,    -1,   138,   193,   204,    -1,   182,    -1,   180,
      -1,   139,   218,    -1,   140,   218,    -1,   141,   218,    -1,
     142,   218,    -1,   145,   212,    -1,   146,   212,    -1,   143,
     210,    -1,   144,   210,    -1,   147,   212,    -1,   148,   212,
      -1,   149,   212,    -1,   152,   212,    -1,   153,   212,    -1,
     150,   212,    -1,   151,   212,    -1,   154,   210,    -1,   155,
     210,    -1,   156,   211,    -1,   102,   220,   187,   220,    -1,
      54,   210,    -1,   169,   204,    -1,   170,   157,    -1,   171,
     216,    -1,   172,   217,    -1,   173,   215,    -1,   176,   215,
      -1,   174,   207,    -1,    16,    -1,   215,   187,    16,    -1,
     204,    -1,   216,   187,   204,    -1,   206,    -1,   217,   187,
     206,    -1,   219,    -1,   218,   187,   219,    -1,   166,    -1,
     158,    -1,   159,    -1,   160,    -1,   167,    -1,   161,    -1,
     162,    -1,   164,    -1,   163,    -1,   165,    -1,   160,    -1,
     161,    -1,   162,    -1,   163,    -1,   164,    -1,   165,    -1,
     158,    -1,   159,    -1,   166,    -1,   167,    -1,   161,    -1,
     162,    -1,   163,    -1,   164,    -1,   158,    -1,   159,    -1,
     160,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,   752,   752,   755,   756,   757,   760,   761,   764,   765,
     766,   767,   768,   769,   770,   771,   774,   775,   778,   779,
     782,   785,   786,   787,   788,   789,   790,   791,   792,   793,
     794,   795,   798,   799,   802,   803,   806,   807,   808,   809,
     810,   811,   812,   813,   814,   815,   818,   819,   820,   823,
     824,   827,   828,   831,   832,   835,   836,   837,   838,   839,
     842,   843,   844,   845,   846,   847,   848,   849,   850,   851,
     852,   853,   854,   855,   858,   859,   860,   861,   862,   863,
     864,   865,   866,   867,   868,   869,   870,   871,   872,   873,
     874,   875,   876,   877,   878,   879,   880,   881,   882,   883,
     884,   885,   886,   887,   888,   889,   890,   891,   892,   893,
     894,   895,   897,   898,   899,   900,   901,   902,   903,   904,
     905,   906,   907,   908,   909,   910,   911,   912,   913,   914,
     915,   916,   917,   918,   919,   920,   921,   922,   923,   924,
     925,   926,   927,   928,   929,   930,   931,   932,   933,   934,
     935,   936,   937,   938,   939,   940,   941,   942,   943,   944,
     945,   946,   947,   948,   949,   950,   951,   952,   953,   954,
     955,   956,   957,   958,   959,   960,   961,   962,   963,   964,
     965,   966,   967,   968,   969,   970,   971,   972,   973,   974,
     975,   976,   977,   978,   979,   980,   981,   982,   983,   984,
     985,   986,   987,   988,   989,   990,   991,   992,   993,   994,
     995,   996,   997,   998,   999,  1000,  1001,  1002,  1003,  1004,
    1006,  1007,  1008,  1009,  1010,  1011,  1012,  1015,  1016,  1019,
    1020,  1023,  1024,  1027,  1028,  1031,  1032,  1033,  1034,  1035,
    1036,  1037,  1038,  1039,  1040,  1042,  1043,  1044,  1045,  1046,
    1047,  1048,  1049,  1050,  1051,  1054,  1055,  1056,  1057,  1060,
    1061,  1062
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || YYTOKEN_TABLE
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "BYTE_PART", "'!'", "'~'", "'&'", "'|'",
  "'+'", "'-'", "'*'", "'/'", "EQU", "INCLUDE", "SET", "ID", "STRING",
  "CHAR", "ABX", "ASLA", "ASLB", "ASRA", "ASRB", "CLRA", "CLRB", "COMA",
  "COMB", "CWAI", "DAA", "DECA", "DECB", "INCA", "INCB", "LSLA", "LSLB",
  "LSRA", "LSRB", "MUL", "NEGA", "NEGB", "NOP", "ROLA", "ROLB", "RORA",
  "RORB", "RTI", "RTS", "SEX", "SWI", "SWI2", "SWI3", "SYNC", "TSTA",
  "TSTB", "TST", "ADCA", "ADCB", "ADDA", "ADDB", "ADDD", "ANDA", "ANDB",
  "ANDCC", "ASL", "ASR", "BCC", "BCS", "BEQ", "BGE", "BGT", "BHI", "BHS",
  "BITA", "BITB", "BLE", "BLO", "BLS", "BLT", "BMI", "BNE", "BPL", "BRA",
  "BRN", "BSR", "BVC", "BVS", "CLR", "CMPA", "CMPB", "CMPD", "CMPS",
  "CMPU", "CMPX", "CMPY", "COM", "DEC", "EORA", "EORB", "EXG", "INC",
  "JMP", "JSR", "TFR", "LBCC", "LBCS", "LBEQ", "LBGE", "LBGT", "LBHI",
  "LBHS", "LBLE", "LBLO", "LBLS", "LBLT", "LBMI", "LBNE", "LBPL", "LBRA",
  "LBRN", "LBSR", "LBVC", "LBVS", "LDA", "LDB", "LDD", "LDS", "LDU", "LDX",
  "LDY", "LEAX", "LEAY", "LEAS", "LEAU", "LSL", "LSR", "NEG", "ORA", "ORB",
  "ORCC", "PSHS", "PSHU", "PULS", "PULU", "SBCA", "SBCB", "ROL", "ROR",
  "STA", "STB", "STD", "STX", "STY", "STS", "STU", "SUBA", "SUBB", "SUBD",
  "NUMBER", "A", "B", "D", "X", "Y", "U", "S", "PC", "CC", "DP", "PCR",
  "SETDP", "ORG", "FCB", "FDB", "FCC", "RMB", "END", "FCZ", "IMPORT",
  "EXPORT", "SECTION", "SETC", "CLRC", "SETZ", "CLRZ", "CLRD", "ASLD",
  "ASRD", "','", "':'", "'('", "')'", "'<'", "'>'", "'#'", "'['", "']'",
  "$accept", "file", "end", "lines", "line", "imports", "exports", "label",
  "byte_expr", "part_expr", "word_or_part", "word_expr", "imm8", "imm16",
  "op8", "op16", "direct_indexed_extended", "indexed", "instruction",
  "strings", "bytes", "words", "push_registers", "push_register",
  "register", "index_register", "accumulator", 0
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[YYLEX-NUM] -- Internal token number corresponding to
   token YYLEX-NUM.  */
static const yytype_uint16 yytoknum[] =
{
       0,   256,   257,   258,    33,   126,    38,   124,    43,    45,
      42,    47,   259,   260,   261,   262,   263,   264,   265,   266,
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
     427,   428,   429,   430,   431,   432,   433,    44,    58,    40,
      41,    60,    62,    35,    91,    93
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   196,   197,   198,   198,   198,   199,   199,   200,   200,
     200,   200,   200,   200,   200,   200,   201,   201,   202,   202,
     203,   204,   204,   204,   204,   204,   204,   204,   204,   204,
     204,   204,   205,   205,   206,   206,   207,   207,   207,   207,
     207,   207,   207,   207,   207,   207,   208,   208,   208,   209,
     209,   210,   210,   211,   211,   212,   212,   212,   212,   212,
     213,   213,   213,   213,   213,   213,   213,   213,   213,   213,
     213,   213,   213,   213,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   214,   214,   214,
     214,   214,   214,   214,   214,   214,   214,   215,   215,   216,
     216,   217,   217,   218,   218,   219,   219,   219,   219,   219,
     219,   219,   219,   219,   219,   220,   220,   220,   220,   220,
     220,   220,   220,   220,   220,   221,   221,   221,   221,   222,
     222,   222
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     2,     0,     1,     2,     0,     2,     1,     1,
       3,     3,     2,     2,     2,     2,     1,     3,     1,     3,
       2,     1,     3,     3,     3,     3,     3,     3,     2,     3,
       1,     1,     2,     2,     1,     1,     1,     1,     3,     3,
       3,     3,     3,     3,     2,     3,     1,     1,     1,     1,
       1,     2,     1,     2,     1,     1,     2,     2,     3,     1,
       2,     4,     3,     5,     3,     5,     3,     4,     3,     4,
       6,     6,     3,     5,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     2,     2,     2,     2,     2,     2,     2,     3,
       1,     1,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     4,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     3,     1,     1,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     4,     2,
       2,     2,     2,     2,     2,     2,     2,     1,     3,     1,
       3,     1,     3,     1,     3,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint16 yydefact[] =
{
       6,     0,     3,     1,     0,     0,    74,    75,    76,    78,
      79,    81,    82,    84,    85,     0,    86,    87,    88,    89,
      90,    91,    92,    93,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,     0,     0,     0,     0,     0,     0,     0,     0,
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
       0,     4,     0,     0,     0,     0,   199,   120,   198,   121,
      83,    77,    80,     2,     7,     8,     9,    15,     0,     0,
      20,     0,    37,    50,    49,   259,   260,   261,     0,     0,
       0,     0,     0,     0,    55,    36,   154,    52,    59,     0,
     219,   112,   113,   114,   115,     0,   116,    54,   117,   118,
       0,   122,   123,   126,   127,   128,   129,   130,   131,   132,
     124,   125,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   155,   156,   157,   251,   252,   245,   246,
     247,   248,   249,   250,   253,   254,     0,   159,   160,   161,
       0,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   185,   184,   186,   187,     0,     0,   188,
     189,   190,   191,   192,   193,   194,   195,   196,     0,   236,
     237,   238,   240,   241,   243,   242,   244,   235,   239,   200,
     233,   201,   202,   203,   206,   207,   204,   205,   208,   209,
     210,   213,   214,   211,   212,   215,   216,   217,     0,    30,
      48,    47,    46,     0,     0,     0,   220,    31,    21,   221,
     229,   222,    35,   231,    34,   223,   227,   224,   226,     5,
     225,    16,    12,    18,    13,    14,    10,    11,    44,     0,
     255,   256,   257,   258,    60,     0,    57,    56,    51,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      53,   119,     0,     0,     0,   197,     0,    28,     0,    32,
      33,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    68,    66,    45,     0,     0,     0,    58,
       0,    42,    43,    38,    39,    40,    41,    72,    62,    64,
     158,   218,   234,    29,    26,    27,    22,    23,    24,    25,
     230,   232,   228,    17,    19,    69,    67,     0,     0,    61,
       0,     0,     0,     0,     0,    73,    63,    65,    70,    71
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     1,   163,     2,   164,   342,   344,   165,   326,   327,
     333,   184,   328,   185,   186,   196,   187,   188,   166,   337,
     331,   335,   299,   300,   246,   354,   189
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -215
static const yytype_int16 yypact[] =
{
    -215,    17,   289,  -215,     6,    23,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,     9,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,     9,     9,     9,     9,     9,    26,     9,     9,
    -172,    34,    34,    -8,    -8,    -8,    -8,    -8,    -8,    -8,
       9,     9,    -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,
      -8,    -8,    -8,    -8,    34,     9,     9,    26,    26,    26,
      26,    26,    34,    34,     9,     9,    -7,    34,    34,    34,
      -7,    -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,
      -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,    -8,
       9,     9,    26,    26,    26,    26,    26,    72,    72,    72,
      72,    34,    34,    34,     9,     9,  -155,   288,   288,   288,
     288,     9,     9,    34,    34,    34,    34,    34,    34,    34,
      34,    34,     9,     9,    26,    76,  -107,    76,    65,    35,
       8,    39,    35,    41,    42,    45,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,     8,     8,
    -215,     8,  -215,  -215,  -215,  -215,  -215,  -215,    11,     8,
       8,     8,    76,   116,   100,  -215,  -215,  -215,  -215,  -126,
    -215,  -215,  -215,  -215,  -215,    65,  -215,  -215,  -215,  -215,
      76,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -125,  -215,  -215,  -215,
    -121,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,   116,   100,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,    76,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -118,
    -215,  -118,  -118,  -118,  -215,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,    76,  -215,
    -215,  -215,  -215,    76,     8,     8,   134,  -215,  -215,  -215,
     134,  -111,  -215,  -215,   290,  -109,  -215,  -103,   290,  -215,
    -103,  -215,  -102,  -215,   -99,  -215,   290,   290,   290,    74,
    -215,  -215,  -215,  -215,    60,    88,   290,   290,   134,   127,
      19,   -98,     8,     8,     8,     8,     8,     8,   -39,    16,
    -215,   134,    -7,    -7,   106,   134,   288,   134,    94,   290,
     290,    76,    76,    76,    76,    76,    76,    76,    65,   102,
      75,    77,    16,  -215,   111,  -215,   119,     0,   -29,  -215,
      16,    37,    37,     5,     5,  -215,  -215,  -215,  -215,  -215,
    -215,  -215,  -215,  -215,    63,    63,    32,    32,  -215,  -215,
     134,  -215,  -215,  -215,  -215,  -215,  -215,    16,   112,  -215,
     -65,   -58,   -57,   -48,   -47,  -215,  -215,  -215,  -215,  -215
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -215,  -215,  -215,  -215,  -215,  -215,  -215,  -215,  -142,  -136,
    -189,  -116,  -215,   584,   434,   520,   473,    70,  -215,    -2,
    -215,  -215,  -119,  -214,   -90,   137,  -150
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -1
static const yytype_uint16 yytable[] =
{
     250,   278,   278,   278,   278,   330,   370,   173,   428,   301,
     302,   303,   332,   171,   171,   366,   367,     3,   172,   172,
     349,   200,   167,   173,   173,   362,   363,   364,   365,   366,
     367,   171,   334,   361,   338,   168,   172,   169,   288,   171,
     358,   173,   385,   386,   172,   364,   365,   366,   367,   173,
     329,   336,   346,   347,   339,   348,   341,   343,   371,   332,
     345,   369,   372,   355,   356,   357,   373,   360,   394,   376,
     171,   383,   384,   385,   386,   172,   387,   171,   388,   334,
     173,   318,   172,   392,   389,   390,   319,   173,   391,   400,
     423,   320,   424,   321,   362,   363,   364,   365,   366,   367,
     381,   382,   383,   384,   385,   386,   362,   363,   364,   365,
     366,   367,   362,   363,   364,   365,   366,   367,   422,   426,
     434,   171,   350,   351,   352,   353,   172,   361,   427,   407,
     435,   173,   350,   351,   352,   353,   396,   436,   437,   430,
     381,   382,   383,   384,   385,   386,   375,   438,   439,   174,
     340,   236,   237,   238,   239,   240,   241,   242,   243,   244,
     245,   374,   412,     0,     0,   174,   174,   175,   176,   177,
       0,     0,   350,   351,   352,   353,   377,   350,   351,   352,
     353,   378,     0,   174,   175,   176,   177,   279,   280,   281,
     282,   174,   175,   176,   177,   429,   178,   179,   179,   421,
     180,   181,   182,   183,     0,     0,   398,     0,   379,   380,
       0,   170,     0,   178,   399,   179,     0,   180,   181,   195,
     183,   178,   174,   179,     0,   180,   181,     0,   183,   174,
     175,   176,   177,   322,     0,   350,   351,   352,   353,   414,
     415,   416,   417,   418,   419,   420,   401,   402,   403,   404,
     405,   406,   332,     0,   179,     0,   324,   325,     0,   178,
       0,   179,     0,     0,     0,   323,   277,   324,   325,     0,
       0,     0,   334,   174,   175,   176,   177,     0,   395,     0,
       0,     0,   410,   411,   413,     0,     0,   368,   350,   351,
     352,   353,     0,   398,     0,     0,   362,   363,   364,   365,
     366,   367,     4,   359,     5,   179,     0,     6,     7,     8,
       9,    10,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    86,    87,    88,
      89,    90,    91,    92,    93,    94,    95,    96,    97,    98,
      99,   100,   101,   102,   103,   104,   105,   106,   107,   108,
     109,   110,   111,   112,   113,   114,   115,   116,   117,   118,
     119,   120,   121,   122,   123,   124,   125,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,   142,   143,   144,   289,   290,   291,   292,
     293,   294,   295,   296,   297,   298,     0,     0,   145,   146,
     147,   148,   149,   150,   151,   152,   153,   154,   155,   156,
     157,   158,   159,   160,   161,   162,   190,   191,   192,   193,
     194,     0,   198,   199,     0,     0,   393,     0,     0,     0,
       0,     0,     0,     0,   210,   211,   397,     0,     0,     0,
       0,     0,     0,     0,     0,   408,   409,     0,     0,   225,
     226,     0,     0,     0,     0,     0,     0,     0,   234,   235,
     197,     0,     0,     0,   201,   202,     0,     0,     0,   425,
       0,     0,     0,     0,     0,   431,     0,   432,     0,     0,
       0,     0,     0,     0,   270,   271,     0,   224,     0,     0,
     197,   197,   197,   197,   197,   232,   233,     0,   286,   287,
     247,   248,   249,     0,   433,   304,   305,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   315,   316,     0,     0,
       0,     0,     0,     0,     0,   197,   197,   197,   197,   197,
       0,     0,     0,     0,   283,   284,   285,   227,   228,   229,
     230,   231,     0,     0,     0,     0,   306,   307,   308,   309,
     310,   311,   312,   313,   314,     0,     0,   197,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   272,   273,   274,   275,   276,   203,   204,   205,
     206,   207,   208,   209,     0,     0,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,     0,     0,
       0,     0,     0,     0,   317,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   251,   252,   253,   254,   255,
     256,   257,   258,   259,   260,   261,   262,   263,   264,   265,
     266,   267,   268,   269
};

static const yytype_int16 yycheck[] =
{
      90,   117,   118,   119,   120,   147,   195,    15,     8,   128,
     129,   130,   148,     5,     5,    10,    11,     0,    10,    10,
       9,   193,    16,    15,    15,     6,     7,     8,     9,    10,
      11,     5,   148,   183,   150,    12,    10,    14,   193,     5,
     182,    15,    10,    11,    10,     8,     9,    10,    11,    15,
     157,    16,   168,   169,    15,   171,    15,    15,   200,   195,
      15,   187,   187,   179,   180,   181,   187,   183,     8,   187,
       5,     8,     9,    10,    11,    10,   187,     5,   187,   195,
      15,     5,    10,     9,   187,   187,    10,    15,   187,   187,
      15,    15,    15,    17,     6,     7,     8,     9,    10,    11,
       6,     7,     8,     9,    10,    11,     6,     7,     8,     9,
      10,    11,     6,     7,     8,     9,    10,    11,    16,     8,
       8,     5,   161,   162,   163,   164,    10,   277,     9,   168,
     195,    15,   161,   162,   163,   164,     9,   195,   195,   168,
       6,     7,     8,     9,    10,    11,   288,   195,   195,   157,
     152,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   277,   376,    -1,    -1,   157,   157,   158,   159,   160,
      -1,    -1,   161,   162,   163,   164,   318,   161,   162,   163,
     164,   323,    -1,   157,   158,   159,   160,   117,   118,   119,
     120,   157,   158,   159,   160,   195,   187,   189,   189,   388,
     191,   192,   193,   194,    -1,    -1,   187,    -1,   324,   325,
      -1,   188,    -1,   187,   195,   189,    -1,   191,   192,   193,
     194,   187,   157,   189,    -1,   191,   192,    -1,   194,   157,
     158,   159,   160,   157,    -1,   161,   162,   163,   164,   381,
     382,   383,   384,   385,   386,   387,   362,   363,   364,   365,
     366,   367,   388,    -1,   189,    -1,   191,   192,    -1,   187,
      -1,   189,    -1,    -1,    -1,   189,   194,   191,   192,    -1,
      -1,    -1,   388,   157,   158,   159,   160,    -1,   190,    -1,
      -1,    -1,   372,   373,   190,    -1,    -1,   187,   161,   162,
     163,   164,    -1,   187,    -1,    -1,     6,     7,     8,     9,
      10,    11,    13,   187,    15,   189,    -1,    18,    19,    20,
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
     151,   152,   153,   154,   155,   156,   158,   159,   160,   161,
     162,   163,   164,   165,   166,   167,    -1,    -1,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,    42,    43,    44,    45,
      46,    -1,    48,    49,    -1,    -1,   349,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    60,    61,   359,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   368,   369,    -1,    -1,    75,
      76,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    84,    85,
      47,    -1,    -1,    -1,    51,    52,    -1,    -1,    -1,   392,
      -1,    -1,    -1,    -1,    -1,   398,    -1,   400,    -1,    -1,
      -1,    -1,    -1,    -1,   110,   111,    -1,    74,    -1,    -1,
      77,    78,    79,    80,    81,    82,    83,    -1,   124,   125,
      87,    88,    89,    -1,   427,   131,   132,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   142,   143,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   112,   113,   114,   115,   116,
      -1,    -1,    -1,    -1,   121,   122,   123,    77,    78,    79,
      80,    81,    -1,    -1,    -1,    -1,   133,   134,   135,   136,
     137,   138,   139,   140,   141,    -1,    -1,   144,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   112,   113,   114,   115,   116,    53,    54,    55,
      56,    57,    58,    59,    -1,    -1,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    -1,    -1,
      -1,    -1,    -1,    -1,   144,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,   197,   199,     0,    13,    15,    18,    19,    20,    21,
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
     142,   143,   144,   145,   146,   147,   148,   149,   150,   151,
     152,   153,   154,   155,   156,   169,   170,   171,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   198,   200,   203,   214,    16,    12,    14,
     188,     5,    10,    15,   157,   158,   159,   160,   187,   189,
     191,   192,   193,   194,   207,   209,   210,   212,   213,   222,
     210,   210,   210,   210,   210,   193,   211,   212,   210,   210,
     193,   212,   212,   209,   209,   209,   209,   209,   209,   209,
     210,   210,   209,   209,   209,   209,   209,   209,   209,   209,
     209,   209,   209,   209,   212,   210,   210,   211,   211,   211,
     211,   211,   212,   212,   210,   210,   158,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   220,   212,   212,   212,
     220,   209,   209,   209,   209,   209,   209,   209,   209,   209,
     209,   209,   209,   209,   209,   209,   209,   209,   209,   209,
     210,   210,   211,   211,   211,   211,   211,   194,   207,   213,
     213,   213,   213,   212,   212,   212,   210,   210,   193,   158,
     159,   160,   161,   162,   163,   164,   165,   166,   167,   218,
     219,   218,   218,   218,   210,   210,   212,   212,   212,   212,
     212,   212,   212,   212,   212,   210,   210,   211,     5,    10,
      15,    17,   157,   189,   191,   192,   204,   205,   208,   157,
     204,   216,   205,   206,   207,   217,    16,   215,   207,    15,
     215,    15,   201,    15,   202,    15,   207,   207,   207,     9,
     161,   162,   163,   164,   221,   207,   207,   207,   204,   187,
     207,   222,     6,     7,     8,     9,    10,    11,   187,   187,
     206,   204,   187,   187,   207,   204,   187,   204,   204,   207,
     207,     6,     7,     8,     9,    10,    11,   187,   187,   187,
     187,   187,     9,   221,     8,   190,     9,   221,   187,   195,
     187,   207,   207,   207,   207,   207,   207,   168,   221,   221,
     220,   220,   219,   190,   204,   204,   204,   204,   204,   204,
     204,   206,    16,    15,    15,   221,     8,     9,     8,   195,
     168,   221,   221,   221,     8,   195,   195,   195,   195,   195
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

  case 30:

    { (yyval.expr) = expr_here(); ;}
    break;

  case 32:

    { (yyval.expr) = expr_part((yyvsp[(2) - (2)].expr), PART_LOW); ;}
    break;

  case 33:

    { (yyval.expr) = expr_part((yyvsp[(2) - (2)].expr), PART_HIGH); ;}
    break;

  case 37:

    { (yyval.expr) = expr_here(); ;}
    break;

  case 38:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '+', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 39:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '-', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 40:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '*', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 41:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '/', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 42:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '&', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 43:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '|', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 44:

    { (yyval.expr) = expr_not((yyvsp[(2) - (2)].expr)); ;}
    break;

  case 45:

    { (yyval.expr) = (yyvsp[(2) - (3)].expr); ;}
    break;

  case 46:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); (yyval.expr).literal = TRUE; ;}
    break;

  case 47:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 48:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 49:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 50:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 51:

    { emit_buf(expr_byte_operand((yyvsp[(2) - (2)].expr))); (yyval.ival) = AM_IMM; ;}
    break;

  case 53:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_IMM; ;}
    break;

  case 55:

    { if ((yyvsp[(1) - (1)].expr).sym == SYM_NONE && direct_page_addr == HIBYTE((yyvsp[(1) - (1)].expr).value)) { emit_buf(LOBYTE((yyvsp[(1) - (1)].expr).value)); (yyval.ival) = AM_DIRECT; } else { emit_buf_word(expr_operand((yyvsp[(1) - (1)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; } ;}
    break;

  case 56:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; ;}
    break;

  case 57:

    { (yyval.ival) = AM_DIRECT; if ((yyvsp[(2) - (2)].expr).sym == SYM_NONE && HIBYTE((yyvsp[(2) - (2)].expr).value) == direct_page_addr) emit_buf(LOBYTE((yyvsp[(2) - (2)].expr).value)); else yyerror("Direct page mismatch"); ;}
    break;

  case 58:

    { emit_buf(0x9F); emit_buf_word(expr_operand((yyvsp[(2) - (3)].expr), FIXUP_IMM16)); adjust_fixup(FIXUP_NOCHANGE, 1); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 60:

    { emit_buf(0x84 | ((yyvsp[(2) - (2)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 61:

    { emit_buf(0x94 | ((yyvsp[(3) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 62:

    { index_offset((yyvsp[(1) - (3)].expr), (yyvsp[(3) - (3)].ival), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 63:

    { index_offset((yyvsp[(2) - (5)].expr), (yyvsp[(4) - (5)].ival), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 64:

    { accumulator_offset_direct((yyvsp[(1) - (3)].ival), (yyvsp[(3) - (3)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 65:

    { accumulator_offset_indirect((yyvsp[(2) - (5)].ival), (yyvsp[(4) - (5)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 66:

    { emit_buf(0x80 | ((yyvsp[(2) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 67:

    { emit_buf(0x81 | ((yyvsp[(2) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 68:

    { emit_buf(0x82 | ((yyvsp[(3) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 69:

    { emit_buf(0x83 | ((yyvsp[(4) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 70:

    { emit_buf(0x93 | ((yyvsp[(5) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 71:

    { emit_buf(0x91 | ((yyvsp[(3) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 72:

    { pcr_offset((yyvsp[(1) - (3)].expr), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 73:

    { pcr_offset((yyvsp[(2) - (5)].expr), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 74:

    { emit(0x3A); ;}
    break;

  case 75:

    { emit(0x48); ;}
    break;

  case 76:

    { emit(0x58); ;}
    break;

  case 77:

    { emit(0x58); emit(0x49); ;}
    break;

  case 78:

    { emit(0x47); ;}
    break;

  case 79:

    { emit(0x57); ;}
    break;

  case 80:

    { emit(0x47); emit(0x56); ;}
    break;

  case 81:

    { emit(0x4F); ;}
    break;

  case 82:

    { emit(0x5F); ;}
    break;

  case 83:

    { emit(0x4F); emit(0x5F); ;}
    break;

  case 84:

    { emit(0x43); ;}
    break;

  case 85:

    { emit(0x53); ;}
    break;

  case 86:

    { emit(0x19); ;}
    break;

  case 87:

    { emit(0x4A); ;}
    break;

  case 88:

    { emit(0x5A); ;}
    break;

  case 89:

    { emit(0x4C); ;}
    break;

  case 90:

    { emit(0x5C); ;}
    break;

  case 91:

    { emit(0x48); ;}
    break;

  case 92:

    { emit(0x58); ;}
    break;

  case 93:

    { emit(0x44); ;}
    break;

  case 94:

    { emit(0x54); ;}
    break;

  case 95:

    { emit(0x3D); ;}
    break;

  case 96:

    { emit(0x40); ;}
    break;

  case 97:

    { emit(0x50); ;}
    break;

  case 98:

    { emit(0x12); ;}
    break;

  case 99:

    { emit(0x49); ;}
    break;

  case 100:

    { emit(0x59); ;}
    break;

  case 101:

    { emit(0x46); ;}
    break;

  case 102:

    { emit(0x56); ;}
    break;

  case 103:

    { emit(0x3B); ;}
    break;

  case 104:

    { emit(0x39); ;}
    break;

  case 105:

    { emit(0x1D); ;}
    break;

  case 106:

    { emit(0x3F); ;}
    break;

  case 107:

    { emit(0x10); emit(0x3F); ;}
    break;

  case 108:

    { emit(0x11); emit(0x3F); ;}
    break;

  case 109:

    { emit(0x13); ;}
    break;

  case 110:

    { emit(0x4D); ;}
    break;

  case 111:

    { emit(0x5D); ;}
    break;

  case 112:

    { emit(opcodes[OP_ADCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 113:

    { emit(opcodes[OP_ADCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 114:

    { emit(opcodes[OP_ADDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 115:

    { emit(opcodes[OP_ADDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 116:

    { emit(opcodes[OP_ADDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 117:

    { emit(opcodes[OP_ANDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 118:

    { emit(opcodes[OP_ANDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 119:

    { int v = expr_byte_operand((yyvsp[(3) - (3)].expr)); emit(0x1C); emit(LOBYTE(v)); ;}
    break;

  case 120:

    { emit(0x1C); emit(0xFE); ;}
    break;

  case 121:

    { emit(0x1C); emit(0xFB); ;}
    break;

  case 122:

    { emit(opcodes[OP_ASL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 123:

    { emit(opcodes[OP_ASR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 124:

    { emit(opcodes[OP_BITA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 125:

    { emit(opcodes[OP_BITB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 126:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 127:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 128:

    { rel_branch(BR_SHORT, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 129:

    { rel_branch(BR_SHORT, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 130:

    { rel_branch(BR_SHORT, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 131:

    { rel_branch(BR_SHORT, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 132:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 133:

    { rel_branch(BR_SHORT, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 134:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 135:

    { rel_branch(BR_SHORT, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 136:

    { rel_branch(BR_SHORT, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 137:

    { rel_branch(BR_SHORT, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 138:

    { rel_branch(BR_SHORT, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 139:

    { rel_branch(BR_SHORT, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 140:

    { rel_branch(BR_SHORT, 0x20, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 141:

    { rel_branch(BR_SHORT, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 142:

    { rel_branch(BR_SHORT, 0x8D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 143:

    { rel_branch(BR_SHORT, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 144:

    { rel_branch(BR_SHORT, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 145:

    { emit(opcodes[OP_CLR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 146:

    { emit(opcodes[OP_CMPA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 147:

    { emit(opcodes[OP_CMPB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 148:

    { emit(0x10); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 149:

    { emit(0x11); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 150:

    { emit(0x11); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 151:

    { emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 152:

    { emit(0x10); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 153:

    { emit(opcodes[OP_COM].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 154:

    { emit(0x3C); write_inb(); ;}
    break;

  case 155:

    { emit(opcodes[OP_DEC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 156:

    { emit(opcodes[OP_EORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 157:

    { emit(opcodes[OP_EORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 158:

    { emit(0x1E); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 159:

    { emit(opcodes[OP_INC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 160:

    { emit(opcodes[OP_JMP].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 161:

    { emit(opcodes[OP_JSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 162:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 163:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 164:

    { rel_branch(BR_LONG, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 165:

    { rel_branch(BR_LONG, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 166:

    { rel_branch(BR_LONG, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 167:

    { rel_branch(BR_LONG, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 168:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 169:

    { rel_branch(BR_LONG, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 170:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 171:

    { rel_branch(BR_LONG, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 172:

    { rel_branch(BR_LONG, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 173:

    { rel_branch(BR_LONG, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 174:

    { rel_branch(BR_LONG, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 175:

    { rel_branch(BR_LONG, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 176:

    { rel_branch(BR_LONG_NOPREFIX, 0x16, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 177:

    { rel_branch(BR_LONG, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 178:

    { rel_branch(BR_LONG_NOPREFIX, 0x17, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 179:

    { rel_branch(BR_LONG, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 180:

    { rel_branch(BR_LONG, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 181:

    { emit(opcodes[OP_LDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 182:

    { emit(opcodes[OP_LDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 183:

    { emit(opcodes[OP_LDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 184:

    { emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 185:

    { emit(0x10); emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand();;}
    break;

  case 186:

    { emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 187:

    { emit(0x10); emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 188:

    { emit(opcodes[OP_LEAX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 189:

    { emit(opcodes[OP_LEAY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 190:

    { emit(opcodes[OP_LEAS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 191:

    { emit(opcodes[OP_LEAU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 192:

    { emit(opcodes[OP_LSL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 193:

    { emit(opcodes[OP_LSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 194:

    { emit(opcodes[OP_NEG].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 195:

    { emit(opcodes[OP_ORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 196:

    { emit(opcodes[OP_ORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 197:

    { int v = expr_byte_operand((yyvsp[(3) - (3)].expr)); emit(0x1A); emit(LOBYTE(v)); ;}
    break;

  case 198:

    { emit(0x1A); emit(4); ;}
    break;

  case 199:

    { emit(0x1A); emit(1); ;}
    break;

  case 200:

    { emit(0x34); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 201:

    { emit(0x36); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 202:

    { emit(0x35); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 203:

    { emit(0x37); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 204:

    { emit(opcodes[OP_ROL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 205:

    { emit(opcodes[OP_ROR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 206:

    { emit(opcodes[OP_SBCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 207:

    { emit(opcodes[OP_SBCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 208:

    { emit(opcodes[OP_STA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 209:

    { emit(opcodes[OP_STB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 210:

    { emit(opcodes[OP_STD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 211:

    { emit(0x10); emit(opcodes[OP_STS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 212:

    { emit(opcodes[OP_STU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 213:

    { emit(opcodes[OP_STX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 214:

    { emit(0x10); emit(opcodes[OP_STY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 215:

    { emit(opcodes[OP_SUBA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 216:

    { emit(opcodes[OP_SUBB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 217:

    { emit(opcodes[OP_SUBD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 218:

    { emit(0x1F); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 219:

    { emit(opcodes[OP_TST].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 220:

    { direct_page_addr = LOBYTE(expr_const_value((yyvsp[(2) - (2)].expr))); LOG("DP set to $%02X\n", direct_page_addr); ;}
    break;

  case 221:

    { if (g_bObject) yyerror("ORG not allowed in object file"); if (origin_addr != 0) yyerror("origin already set"); start_addr = origin_addr = (yyvsp[(2) - (2)].ival); LOG("ORG set to $%04X\n", origin_addr); ;}
    break;

  case 223:

    {  ;}
    break;

  case 225:

    { emit(0); ;}
    break;

  case 226:

    { reserve(expr_const_value((yyvsp[(2) - (2)].expr))); ;}
    break;

  case 227:

    { symbols[(yyval.symbol)].type = ST_STRING; emit_str(symbols[(yyval.symbol)].name); ;}
    break;

  case 228:

    { symbols[(yyvsp[(3) - (3)].symbol)].type = ST_STRING; emit_str(symbols[(yyvsp[(3) - (3)].symbol)].name); ;}
    break;

  case 229:

    { emit_data_byte((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 230:

    { emit_data_byte((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 231:

    { emit_data_word((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 232:

    { emit_data_word((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 234:

    { (yyval.ival) = (yyvsp[(1) - (3)].ival) | (yyvsp[(3) - (3)].ival); ;}
    break;

  case 235:

    { (yyval.ival) = 1; ;}
    break;

  case 236:

    { (yyval.ival) = 2; ;}
    break;

  case 237:

    { (yyval.ival) = 4; ;}
    break;

  case 238:

    { (yyval.ival) = 6; ;}
    break;

  case 239:

    { (yyval.ival) = 8; ;}
    break;

  case 240:

    { (yyval.ival) = 16; ;}
    break;

  case 241:

    { (yyval.ival) = 32; ;}
    break;

  case 242:

    { (yyval.ival) = 64; ;}
    break;

  case 243:

    { (yyval.ival) = 64; ;}
    break;

  case 244:

    { (yyval.ival) = 128; ;}
    break;

  case 245:

    { (yyval.ival) = 0;;}
    break;

  case 246:

    { (yyval.ival) = 1;;}
    break;

  case 247:

    { (yyval.ival) = 2;;}
    break;

  case 248:

    { (yyval.ival) = 3;;}
    break;

  case 249:

    { (yyval.ival) = 4;;}
    break;

  case 250:

    { (yyval.ival) = 5;;}
    break;

  case 251:

    { (yyval.ival) = 8;;}
    break;

  case 252:

    { (yyval.ival) = 9;;}
    break;

  case 253:

    { (yyval.ival) = 10;;}
    break;

  case 254:

    { (yyval.ival) = 11;;}
    break;

  case 255:

    { (yyval.ival) = 0; ;}
    break;

  case 256:

    { (yyval.ival) = 1; ;}
    break;

  case 257:

    { (yyval.ival) = 2; ;}
    break;

  case 258:

    { (yyval.ival) = 3; ;}
    break;

  case 259:

    { (yyval.ival) = 0; ;}
    break;

  case 260:

    { (yyval.ival) = 1; ;}
    break;

  case 261:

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

    // the high and low byte of an address
    if (op == '/' && a.sym != SYM_NONE && b.sym == SYM_NONE && b.value == 256)
        return expr_part(a, PART_HIGH);
    if (op == '&' && a.sym != SYM_NONE && b.sym == SYM_NONE && b.value == 255)
        return expr_part(a, PART_LOW);
    if (op == '&' && b.sym != SYM_NONE && a.sym == SYM_NONE && a.value == 255)
        return expr_part(b, PART_LOW);

    if (a.part != PART_ALL || b.part != PART_ALL)
    {
        yyerror("expression too complex for forward ref or relocatable address");
        return e;
    }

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

// the high or low byte of a value
Expr expr_part(Expr e, int part)
{
    if (e.sym == SYM_NONE)
        return expr_const(part == PART_HIGH ? HIBYTE(e.value) : LOBYTE(e.value));

    if (e.part != PART_ALL)
        yyerror("expression too complex for forward ref or relocatable address");

    e.part = part;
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

    int fixup_addr = addr + 1;
    if (e.part != PART_ALL)
    {
        if (type != FIXUP_IMM8 && type != FIXUP_IMM16)
            yyerror("address expected");

        // in a word this is the second byte, the first is zero
        if (type == FIXUP_IMM16)
            fixup_addr++;
        type = e.part == PART_HIGH ? FIXUP_HIGH8 : FIXUP_LOW8;
    }

    fixup_pending_index = add_fixup(e.sym, e.value, fixup_addr, type);
    return 0;
}

int expr_byte_operand(Expr e)
{
    if (e.literal && (e.value < -128 || e.value > 255))
        yyerror("byte value expected");

    return expr_operand(e, FIXUP_IMM8);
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
    else if (e.part != PART_ALL)
        yyerror("part of a relocatable address cannot be assigned to a symbol");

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
// add a local symbol for an address in a section,
// return its index. The name can't clash with others
//--------------------------------------------------
int add_address_symbol(int section, int value)
{
    char name[BUF_SIZE];
    Symbol_t s;

    memset(&s, 0, sizeof(s));
    snprintf(name, sizeof(name), ".%s%04X", section == SYM_TEXT ? "TEXT" : section == SYM_DATA ? "DATA" : "BSS", value & 0xFFFF);
    s.name = name;
    s.value = value;
    s.section = section;
    return add_object_symbol(&s);
}

//--------------------------------------------------
// add a relocation, symbol is an object file symbol
// or SYM_NONE for one of this module's sections
//--------------------------------------------------
void add_relocation(const Fixup_t *f, int symbol, int section)
{
    aout_relocation_entry_t r;

    memset(&r, 0, sizeof(r));
    r.address   = f->addr;
    r.index     = symbol != SYM_NONE ? symbol :
                  section == SYM_TEXT ? AOUT_SEG_TEXT : section == SYM_DATA ? AOUT_SEG_DATA : AOUT_SEG_BSS;
    r.external  = symbol != SYM_NONE;
    r.length    = (f->type == FIXUP_IMM16 || f->type == FIXUP_REL16) ? 1 : 0;
    r.pcrel     = (f->type == FIXUP_REL8 || f->type == FIXUP_REL16);
    r.kind      = f->type == FIXUP_HIGH8 ? AOUT_RELOC_HIGH : f->type == FIXUP_LOW8 ? AOUT_RELOC_LOW : AOUT_RELOC_VALUE;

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
            // the linker needs the whole offset to get the high byte right
            if (f->type == FIXUP_HIGH8 && (value < -128 || value > 127))
            {
                fixup_error(f, "offset from imported symbol too large for its high byte");
                continue;
            }

            if (f->type == FIXUP_IMM8 && (value < -128 || value > 255))
            {
                fixup_error(f, "byte value expected");
                continue;
            }

            add_relocation(f, add_object_symbol(s), SYM_NONE);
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

            if (relocate && f->type == FIXUP_IMM8)
            {
                fixup_error(f, "relocatable address does not fit in a byte");
                continue;
            }

            if (relocate && f->type == FIXUP_HIGH8)
            {
                // one byte can't hold the offset, so make a symbol for it
                add_relocation(f, add_address_symbol(section, value), section);
                value = 0;
            }
            else if (relocate)
                add_relocation(f, SYM_NONE, section);
        }

        if (f->type == FIXUP_HIGH8 && !relocate)
            value = HIBYTE(value);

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
static int next_token(int after_operand)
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
	if (isdigit(c) || ((c == '-' || c == '+') && !after_operand) || c == '$')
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

int yylex()
{
    // is the last token the end of an operand? Then a '+' or '-' is an
    // operator, otherwise it may be the sign of a number
    static int after_operand = FALSE;

    int token = next_token(after_operand);

    switch (token)
    {
    case ID:
    case NUMBER:
    case CHAR:
    case ')':
        after_operand = TRUE;
        break;
    case '*':
        // the current address, unless it multiplies
        after_operand = !after_operand;
        break;
    default:
        after_operand = FALSE;
    }
    return token;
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
        Block block = { code, addr, origin_addr };

        if (g_bObject)
            write_object_file();
        else if (g_bROM)
        {
            block.base = 0;     // offset in the ROM
            write_verilog(fout, infile, &block, 1, g_bSystemV, g_bSyncROM);
        }
        else if (g_bBinaryRom)
            write_bin_file();
        else if (g_bCompactFile)
            write_compact_file();
        else if (g_bHexFile)
        {
            write_hex_block(fout, &block);
            write_hex_end(fout);
        }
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

