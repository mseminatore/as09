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
#define YYLSP_NEEDED 1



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
     IF = 427,
     IFDEF = 428,
     IFNDEF = 429,
     EOL = 430,
     ELSE = 431,
     ENDIF = 432,
     ENDM = 433,
     MACRO = 434,
     SETC = 435,
     CLRC = 436,
     SETZ = 437,
     CLRZ = 438,
     CLRD = 439,
     ASLD = 440,
     ASRD = 441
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
#define IF 427
#define IFDEF 428
#define IFNDEF 429
#define EOL 430
#define ELSE 431
#define ENDIF 432
#define ENDM 433
#define MACRO 434
#define SETC 435
#define CLRC 436
#define SETZ 437
#define CLRZ 438
#define CLRD 439
#define ASLD 440
#define ASRD 441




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
#include "listing.h"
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
const char * g_szListingFilename = NULL;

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
FileNode file_nodes[MAX_FILE_STACK] = { { .filename = "command line" } };

// conditional assembly blocks that are open
#define MAX_CONDITIONALS 64

Conditional conditionals[MAX_CONDITIONALS];
int conditional_count = 0;
int condition_line = FALSE;         // reading the line of an IF, where EOL is a token
int condition_false = FALSE;        // skip to ELSE or ENDIF before the next token

// macros
#define MAX_MACRO_ARGS 36           // \0 to \9 and \A to \Z

Macro *macros = NULL;
MacroCall *macro_call_list = NULL;
int macro_calls = 0;                // makes the \.A symbols of each call unique

// statement being added to the listing
LISTING_TYPE statement_type = LISTING_CODE;
int statement_value = 0;
uint16_t statement_addr = 0;
int statement_fixups = 0;           // fixups before this statement
int previous_section = SYM_TEXT;    // the same for the statement before it
uint16_t previous_addr = 0;
int previous_fixups = 0;

// what the lexer has read, used to report and recover from syntax errors
int token_count = 0;
int last_token = 0;
int last_token_symbol = -1;         // if it is an ID
int token_starts_line = FALSE;
int token_reported = FALSE;         // has an error been reported for it?
int after_operand = FALSE;          // is it the end of an operand?
Position token_position[3];         // of the last token and the ones before
int previous_symbol = -1;           // if the token before is an ID that starts a line
int reading_token = FALSE;
int statement_end = 0;              // number of tokens in complete statements
int statement_symbol = -1;          // if the current statement starts with an ID
int statement_starts = TRUE;        // is the next token the first of a statement?

#define LAST_SYMBOL       symbols[symbol_count - 1]
#define CURRENT_NODE      file_nodes[file_stack_ptr]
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
// keep a copy of a name
//------------------------
Name *names = NULL;

const char *keep_name(const char *s)
{
    Name *name;

    for (name = names; name; name = name->next)
    {
        if (!strcmp(name->text, s))
            return name->text;
    }

    name = malloc(sizeof(Name));
    if (!name || !(name->text = strdup(s)))
    {
        fprintf(stderr, "ERROR: out of memory\n");
        exit(1);
    }
    name->next = names;
    names = name;
    return name->text;
}

//------------------------
// position being read
//------------------------
Position current_position(void)
{
    Position p = { CURRENT_FILE, CURRENT_LINENO, CURRENT_NODE.macro };
    return p;
}

//------------------------
// show the macro calls
// that led to a position
//------------------------
void show_macro_calls(Position p)
{
    for (int depth = 0; p.call; depth++)
    {
        if (depth == 5)
        {
            fprintf(stderr, "  ...\n");
            return;
        }
        fprintf(stderr, "  in macro '%s' called from '%s' line %d\n", p.call->name, p.call->from.filename, p.call->from.lineno);
        p = p.call->from;
    }
}

//------------------------
// error routine
//------------------------
void yyerror(char *s)
{
    // from the parser
    if (!strcmp(s, "syntax error"))
    {
        syntax_error();
        return;
    }

    Position p = error_position();

    fprintf(stderr, "ERROR: '%s' in file '%s' near line %d\n", s, p.filename, p.lineno);
    show_macro_calls(p);
    err_count++;
}

//------------------------
// error routine
//------------------------
void yywarning(char *s)
{
    Position p = error_position();

    fprintf(stderr, "WARNING: '%s' in file '%s' near line %d\n", s, p.filename, p.lineno);
    show_macro_calls(p);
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
int push_file(const char *filename, FILE *fptr)
{
    if (!fptr)
    {
        fprintf(stderr, "ERROR: cannot open file '%s'\n", filename);
        err_count++;
        return FALSE;
    }

    file_stack_ptr++;
    file_nodes[file_stack_ptr].fptr = fptr;
    file_nodes[file_stack_ptr].filename = keep_name(filename);
    file_nodes[file_stack_ptr].yylineno = 1;
    file_nodes[file_stack_ptr].column = 1;
    file_nodes[file_stack_ptr].line_used = FALSE;
    file_nodes[file_stack_ptr].listing_line = LISTING_NO_LINE;
    file_nodes[file_stack_ptr].listing_eol = FALSE;
    file_nodes[file_stack_ptr].macro = file_nodes[file_stack_ptr - 1].macro;
    file_nodes[file_stack_ptr].text = NULL;
    file_nodes[file_stack_ptr].text_pos = 0;

    yyin = fptr;
    LOG("Push '%s' onto parser input stack (depth = %d)\n", filename, file_stack_ptr);
    return TRUE;
}

void include_file(const char *filename)
{
    if (file_stack_ptr + 1 >= MAX_FILE_STACK)
    {
        yyerror("too many includes!");
        return;
    }

    FILE *fptr = fopen(filename, "rt");
    if (!fptr)
        yyerror("include file not found");
    else
        push_file(filename, fptr);
}

//-----------------------------------
// push the text of a macro call onto
// the stack, which frees it at the end
//-----------------------------------
void push_macro(const Macro *macro, char *text)
{
    if (file_stack_ptr + 1 >= MAX_FILE_STACK)
    {
        // don't return, this is probably endless
        yyerror("too many nested macro calls");
        exit(1);
    }

    MacroCall *call = malloc(sizeof(MacroCall));
    if (!call)
    {
        fprintf(stderr, "ERROR: out of memory\n");
        exit(1);
    }
    call->name = macro->name;
    call->from = current_position();
    call->next = macro_call_list;
    macro_call_list = call;

    file_stack_ptr++;
    memset(&CURRENT_NODE, 0, sizeof(CURRENT_NODE));
    CURRENT_NODE.filename = macro->filename;
    CURRENT_NODE.yylineno = macro->lineno;
    CURRENT_NODE.column = 1;
    CURRENT_NODE.listing_line = LISTING_NO_LINE;
    CURRENT_NODE.macro = call;
    CURRENT_NODE.text = text;
    LOG("Push macro '%s' onto parser input stack (depth = %d)\n", macro->name, file_stack_ptr);
}

//-----------------------------------
// pop input file off the stack
//-----------------------------------
void pop_file_stack()
{
    if (file_stack_ptr <= 0)
        yyerror("file stack underflow!");

    LOG("Popping '%s' from parser input stack (depth = %d)\n", file_nodes[file_stack_ptr].filename, file_stack_ptr-1);

    free(file_nodes[file_stack_ptr].text);
    if (file_nodes[file_stack_ptr].fptr)
        fclose(file_nodes[file_stack_ptr].fptr);

    file_stack_ptr--;
    yyin = file_nodes[file_stack_ptr].fptr;
}

//-----------------------------------
// next next char from input stream
//-----------------------------------
int getch()
{
    int c;

    if (CURRENT_NODE.text)
    {
        c = (unsigned char)CURRENT_NODE.text[CURRENT_NODE.text_pos];
        if (c)
            CURRENT_NODE.text_pos++;
        else
            c = EOF;
    }
    else
        c = fgetc(yyin);

    if (g_szListingFilename && c != EOF)
    {
        FileNode *file = &file_nodes[file_stack_ptr];

        if (file->listing_line == LISTING_NO_LINE || file->listing_eol)
        {
            file->listing_line = listing_add_line(file->filename, file->yylineno, file->text != NULL);
            file->listing_eol = FALSE;
        }

        if (c == '\n')
            file->listing_eol = TRUE;
        else
            listing_add_char(file->listing_line, c);
    }
    return c;
}

//-----------------------------------
// put char back to input stream
//-----------------------------------
int ungetch(int c)
{
    if (g_szListingFilename && c != EOF)
    {
        if (c == '\n')
            file_nodes[file_stack_ptr].listing_eol = FALSE;
        else
            listing_remove_char(file_nodes[file_stack_ptr].listing_line);
    }

    if (CURRENT_NODE.text)
    {
        if (c != EOF)
            CURRENT_NODE.text_pos--;
        return c;
    }
    return ungetc(c, yyin);
}

//-----------------------------------
// count the line that was just read
//-----------------------------------
void next_line()
{
    if (!CURRENT_NODE.text)
        lineno++;
    CURRENT_LINENO++;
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
    statement_type = LISTING_ADDRESS;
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
    statement_addr = addr;
}

//----------------------------------------------
// letter for a section of an object file
//----------------------------------------------
char section_letter(int section)
{
    if (!g_bObject)
        return LISTING_NO_SECTION;
    return section == SYM_TEXT ? 'T' : section == SYM_DATA ? 'D' : section == SYM_BSS ? 'B' : LISTING_NO_SECTION;
}

//----------------------------------------------
// add the statement that just ended to the
// listing, on the line where it started
//----------------------------------------------
void end_statement(int line)
{
    if (g_szListingFilename && line != LISTING_NO_LINE)
    {
        if (statement_type == LISTING_VALUE)
            listing_add_statement(line, LISTING_VALUE, LISTING_NO_SECTION, statement_value, NULL, 0);
        else if (statement_type == LISTING_ADDRESS)
            listing_add_statement(line, LISTING_ADDRESS, section_letter(current_section), statement_addr, NULL, 0);
        else if (addr != statement_addr)
            listing_add_statement(line, LISTING_CODE, section_letter(current_section), statement_addr, code, addr - statement_addr);
    }

    statement_type = LISTING_CODE;
    previous_section = current_section;
    previous_addr = statement_addr;
    previous_fixups = statement_fixups;
    statement_addr = addr;
    statement_fixups = fixup_count;
    mark_statement_end();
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

#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
} YYLTYPE;
# define yyltype YYLTYPE /* obsolescent; will be withdrawn */
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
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
	 || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
	     && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yytype_int16 yyss;
  YYSTYPE yyvs;
    YYLTYPE yyls;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (sizeof (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (sizeof (yytype_int16) + sizeof (YYSTYPE) + sizeof (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYLAST   734

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  204
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  28
/* YYNRULES -- Number of rules.  */
#define YYNRULES  268
/* YYNRULES -- Number of states.  */
#define YYNSTATES  453

/* YYTRANSLATE(YYLEX) -- Bison symbol number corresponding to YYLEX.  */
#define YYUNDEFTOK  2
#define YYMAXUTOK   441

#define YYTRANSLATE(YYX)						\
  ((unsigned int) (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[YYLEX] -- Bison symbol number corresponding to YYLEX.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     2,   201,     2,     2,     6,     2,
     197,   198,    10,     8,   195,     9,     2,    11,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,   196,     2,
     199,     2,   200,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   202,     2,   203,     2,     2,     2,     2,     2,     2,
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
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194
};

#if YYDEBUG
/* YYPRHS[YYN] -- Index of the first RHS symbol of rule number YYN in
   YYRHS.  */
static const yytype_uint16 yyprhs[] =
{
       0,     0,     3,     6,     7,     9,    12,    13,    16,    19,
      21,    23,    27,    31,    34,    37,    40,    43,    47,    50,
      54,    58,    60,    64,    66,    70,    73,    75,    79,    83,
      87,    91,    95,    99,   102,   106,   108,   110,   113,   116,
     118,   120,   122,   124,   128,   132,   136,   140,   144,   148,
     151,   155,   157,   159,   161,   163,   165,   168,   170,   173,
     175,   177,   180,   183,   187,   189,   192,   197,   201,   207,
     211,   217,   221,   226,   230,   235,   242,   249,   253,   259,
     261,   263,   265,   267,   269,   271,   273,   275,   277,   279,
     281,   283,   285,   287,   289,   291,   293,   295,   297,   299,
     301,   303,   305,   307,   309,   311,   313,   315,   317,   319,
     321,   323,   325,   327,   329,   331,   333,   335,   338,   341,
     344,   347,   350,   353,   356,   360,   362,   364,   367,   370,
     373,   376,   379,   382,   385,   388,   391,   394,   397,   400,
     403,   406,   409,   412,   415,   418,   421,   424,   427,   430,
     433,   436,   439,   442,   445,   448,   451,   454,   457,   460,
     463,   466,   469,   472,   477,   480,   483,   486,   489,   492,
     495,   498,   501,   504,   507,   510,   513,   516,   519,   522,
     525,   528,   531,   534,   537,   540,   543,   546,   549,   552,
     555,   558,   561,   564,   567,   570,   573,   576,   579,   582,
     585,   588,   591,   595,   597,   599,   602,   605,   608,   611,
     614,   617,   620,   623,   626,   629,   632,   635,   638,   641,
     644,   647,   650,   653,   658,   661,   664,   667,   670,   673,
     676,   679,   682,   684,   688,   690,   692,   694,   698,   700,
     704,   706,   710,   712,   714,   716,   718,   720,   722,   724,
     726,   728,   730,   732,   734,   736,   738,   740,   742,   744,
     746,   748,   750,   752,   754,   756,   758,   760,   762
};

/* YYRHS -- A `-1'-separated list of the rules' RHS.  */
static const yytype_int16 yyrhs[] =
{
     205,     0,    -1,   207,   206,    -1,    -1,   175,    -1,   175,
      15,    -1,    -1,   207,   208,    -1,   207,     1,    -1,   211,
      -1,   222,    -1,    15,    12,   215,    -1,    15,    14,   215,
      -1,   177,   209,    -1,   178,   210,    -1,   179,    15,    -1,
      13,    16,    -1,   180,   215,   183,    -1,    15,   187,    -1,
     181,    15,   183,    -1,   182,    15,   183,    -1,    15,    -1,
     209,   195,    15,    -1,    15,    -1,   210,   195,    15,    -1,
      15,   196,    -1,   216,    -1,   212,     8,   212,    -1,   212,
       9,   212,    -1,   212,    10,   212,    -1,   212,    11,   212,
      -1,   212,     6,   212,    -1,   212,     7,   212,    -1,     5,
     212,    -1,   197,   212,   198,    -1,    10,    -1,   213,    -1,
     199,   215,    -1,   200,   215,    -1,   215,    -1,   213,    -1,
     217,    -1,    10,    -1,   215,     8,   215,    -1,   215,     9,
     215,    -1,   215,    10,   215,    -1,   215,    11,   215,    -1,
     215,     6,   215,    -1,   215,     7,   215,    -1,     5,   215,
      -1,   197,   215,   198,    -1,   157,    -1,    17,    -1,    15,
      -1,   157,    -1,    15,    -1,   201,   212,    -1,   220,    -1,
     201,   214,    -1,   220,    -1,   215,    -1,   200,   215,    -1,
     199,   215,    -1,   202,   215,   203,    -1,   221,    -1,   195,
     230,    -1,   202,   195,   230,   203,    -1,   215,   195,   230,
      -1,   202,   215,   195,   230,   203,    -1,   231,   195,   230,
      -1,   202,   231,   195,   230,   203,    -1,   195,   230,     8,
      -1,   195,   230,     8,     8,    -1,   195,     9,   230,    -1,
     195,     9,     9,   230,    -1,   202,   195,     9,     9,   230,
     203,    -1,   202,   195,   230,     8,     8,   203,    -1,   215,
     195,   168,    -1,   202,   215,   195,   168,   203,    -1,    18,
      -1,    19,    -1,    20,    -1,   193,    -1,    21,    -1,    22,
      -1,   194,    -1,    23,    -1,    24,    -1,   192,    -1,    25,
      -1,    26,    -1,    28,    -1,    29,    -1,    30,    -1,    31,
      -1,    32,    -1,    33,    -1,    34,    -1,    35,    -1,    36,
      -1,    37,    -1,    38,    -1,    39,    -1,    40,    -1,    41,
      -1,    42,    -1,    43,    -1,    44,    -1,    45,    -1,    46,
      -1,    47,    -1,    48,    -1,    49,    -1,    50,    -1,    51,
      -1,    52,    -1,    53,    -1,    55,   218,    -1,    56,   218,
      -1,    57,   218,    -1,    58,   218,    -1,    59,   219,    -1,
      60,   218,    -1,    61,   218,    -1,    62,   201,   212,    -1,
     189,    -1,   191,    -1,    63,   220,    -1,    64,   220,    -1,
      72,   218,    -1,    73,   218,    -1,    65,   217,    -1,    66,
     217,    -1,    67,   217,    -1,    68,   217,    -1,    69,   217,
      -1,    70,   217,    -1,    71,   217,    -1,    74,   217,    -1,
      75,   217,    -1,    76,   217,    -1,    77,   217,    -1,    78,
     217,    -1,    79,   217,    -1,    80,   217,    -1,    81,   217,
      -1,    82,   217,    -1,    83,   217,    -1,    84,   217,    -1,
      85,   217,    -1,    86,   220,    -1,    87,   218,    -1,    88,
     218,    -1,    89,   219,    -1,    90,   219,    -1,    91,   219,
      -1,    92,   219,    -1,    93,   219,    -1,    94,   220,    -1,
      27,   218,    -1,    95,   220,    -1,    96,   218,    -1,    97,
     218,    -1,    98,   229,   195,   229,    -1,    99,   220,    -1,
     100,   220,    -1,   101,   220,    -1,   103,   217,    -1,   104,
     217,    -1,   105,   217,    -1,   106,   217,    -1,   107,   217,
      -1,   108,   217,    -1,   109,   217,    -1,   110,   217,    -1,
     111,   217,    -1,   112,   217,    -1,   113,   217,    -1,   114,
     217,    -1,   115,   217,    -1,   116,   217,    -1,   117,   217,
      -1,   118,   217,    -1,   119,   217,    -1,   120,   217,    -1,
     121,   217,    -1,   122,   218,    -1,   123,   218,    -1,   124,
     219,    -1,   126,   219,    -1,   125,   219,    -1,   127,   219,
      -1,   128,   219,    -1,   129,   221,    -1,   130,   221,    -1,
     131,   221,    -1,   132,   221,    -1,   133,   220,    -1,   134,
     220,    -1,   135,   220,    -1,   136,   218,    -1,   137,   218,
      -1,   138,   201,   212,    -1,   190,    -1,   188,    -1,   139,
     227,    -1,   140,   227,    -1,   141,   227,    -1,   142,   227,
      -1,   145,   220,    -1,   146,   220,    -1,   143,   218,    -1,
     144,   218,    -1,   147,   220,    -1,   148,   220,    -1,   149,
     220,    -1,   152,   220,    -1,   153,   220,    -1,   150,   220,
      -1,   151,   220,    -1,   154,   218,    -1,   155,   218,    -1,
     156,   219,    -1,   102,   229,   195,   229,    -1,    54,   218,
      -1,   169,   212,    -1,   170,   157,    -1,   171,   225,    -1,
     172,   226,    -1,   173,   223,    -1,   176,   223,    -1,   174,
     215,    -1,   224,    -1,   223,   195,   224,    -1,    16,    -1,
      17,    -1,   212,    -1,   225,   195,   212,    -1,   214,    -1,
     226,   195,   214,    -1,   228,    -1,   227,   195,   228,    -1,
     166,    -1,   158,    -1,   159,    -1,   160,    -1,   167,    -1,
     161,    -1,   162,    -1,   164,    -1,   163,    -1,   165,    -1,
     160,    -1,   161,    -1,   162,    -1,   163,    -1,   164,    -1,
     165,    -1,   158,    -1,   159,    -1,   166,    -1,   167,    -1,
     161,    -1,   162,    -1,   163,    -1,   164,    -1,   158,    -1,
     159,    -1,   160,    -1
};

/* YYRLINE[YYN] -- source line where rule number YYN was defined.  */
static const yytype_uint16 yyrline[] =
{
       0,  1013,  1013,  1016,  1017,  1018,  1021,  1022,  1023,  1026,
    1027,  1028,  1029,  1030,  1031,  1032,  1033,  1034,  1035,  1036,
    1037,  1040,  1041,  1044,  1045,  1048,  1051,  1052,  1053,  1054,
    1055,  1056,  1057,  1058,  1059,  1060,  1061,  1064,  1065,  1068,
    1069,  1072,  1073,  1074,  1075,  1076,  1077,  1078,  1079,  1080,
    1081,  1084,  1085,  1086,  1089,  1090,  1093,  1094,  1097,  1098,
    1101,  1102,  1103,  1104,  1105,  1108,  1109,  1110,  1111,  1112,
    1113,  1114,  1115,  1116,  1117,  1118,  1119,  1120,  1121,  1124,
    1125,  1126,  1127,  1128,  1129,  1130,  1131,  1132,  1133,  1134,
    1135,  1136,  1137,  1138,  1139,  1140,  1141,  1142,  1143,  1144,
    1145,  1146,  1147,  1148,  1149,  1150,  1151,  1152,  1153,  1154,
    1155,  1156,  1157,  1158,  1159,  1160,  1161,  1163,  1164,  1165,
    1166,  1167,  1168,  1169,  1170,  1171,  1172,  1173,  1174,  1175,
    1176,  1177,  1178,  1179,  1180,  1181,  1182,  1183,  1184,  1185,
    1186,  1187,  1188,  1189,  1190,  1191,  1192,  1193,  1194,  1195,
    1196,  1197,  1198,  1199,  1200,  1201,  1202,  1203,  1204,  1205,
    1206,  1207,  1208,  1209,  1210,  1211,  1212,  1213,  1214,  1215,
    1216,  1217,  1218,  1219,  1220,  1221,  1222,  1223,  1224,  1225,
    1226,  1227,  1228,  1229,  1230,  1231,  1232,  1233,  1234,  1235,
    1236,  1237,  1238,  1239,  1240,  1241,  1242,  1243,  1244,  1245,
    1246,  1247,  1248,  1249,  1250,  1251,  1252,  1253,  1254,  1255,
    1256,  1257,  1258,  1259,  1260,  1261,  1262,  1263,  1264,  1265,
    1266,  1267,  1268,  1269,  1270,  1272,  1273,  1274,  1275,  1276,
    1277,  1278,  1281,  1282,  1285,  1286,  1289,  1290,  1293,  1294,
    1297,  1298,  1301,  1302,  1303,  1304,  1305,  1306,  1307,  1308,
    1309,  1310,  1312,  1313,  1314,  1315,  1316,  1317,  1318,  1319,
    1320,  1321,  1324,  1325,  1326,  1327,  1330,  1331,  1332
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
  "EXPORT", "SECTION", "IF", "IFDEF", "IFNDEF", "EOL", "ELSE", "ENDIF",
  "ENDM", "MACRO", "SETC", "CLRC", "SETZ", "CLRZ", "CLRD", "ASLD", "ASRD",
  "','", "':'", "'('", "')'", "'<'", "'>'", "'#'", "'['", "']'", "$accept",
  "file", "end", "lines", "line", "imports", "exports", "label",
  "byte_expr", "part_expr", "word_or_part", "word_expr", "imm8", "imm16",
  "op8", "op16", "direct_indexed_extended", "indexed", "instruction",
  "strings", "string", "bytes", "words", "push_registers", "push_register",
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
     427,   428,   429,   430,   431,   432,   433,   434,   435,   436,
     437,   438,   439,   440,   441,    44,    58,    40,    41,    60,
      62,    35,    91,    93
};
# endif

/* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_uint8 yyr1[] =
{
       0,   204,   205,   206,   206,   206,   207,   207,   207,   208,
     208,   208,   208,   208,   208,   208,   208,   208,   208,   208,
     208,   209,   209,   210,   210,   211,   212,   212,   212,   212,
     212,   212,   212,   212,   212,   212,   212,   213,   213,   214,
     214,   215,   215,   215,   215,   215,   215,   215,   215,   215,
     215,   216,   216,   216,   217,   217,   218,   218,   219,   219,
     220,   220,   220,   220,   220,   221,   221,   221,   221,   221,
     221,   221,   221,   221,   221,   221,   221,   221,   221,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   222,   222,   222,   222,   222,   222,   222,   222,
     222,   222,   223,   223,   224,   224,   225,   225,   226,   226,
     227,   227,   228,   228,   228,   228,   228,   228,   228,   228,
     228,   228,   229,   229,   229,   229,   229,   229,   229,   229,
     229,   229,   230,   230,   230,   230,   231,   231,   231
};

/* YYR2[YYN] -- Number of symbols composing right hand side of rule YYN.  */
static const yytype_uint8 yyr2[] =
{
       0,     2,     2,     0,     1,     2,     0,     2,     2,     1,
       1,     3,     3,     2,     2,     2,     2,     3,     2,     3,
       3,     1,     3,     1,     3,     2,     1,     3,     3,     3,
       3,     3,     3,     2,     3,     1,     1,     2,     2,     1,
       1,     1,     1,     3,     3,     3,     3,     3,     3,     2,
       3,     1,     1,     1,     1,     1,     2,     1,     2,     1,
       1,     2,     2,     3,     1,     2,     4,     3,     5,     3,
       5,     3,     4,     3,     4,     6,     6,     3,     5,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     2,     2,     2,
       2,     2,     2,     2,     3,     1,     1,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     3,     1,     1,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     4,     2,     2,     2,     2,     2,     2,
       2,     2,     1,     3,     1,     1,     1,     3,     1,     3,
       1,     3,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1
};

/* YYDEFACT[STATE-NAME] -- Default rule to reduce with in state
   STATE-NUM when YYTABLE doesn't specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint16 yydefact[] =
{
       6,     0,     0,     1,     8,     0,     0,    79,    80,    81,
      83,    84,    86,    87,    89,    90,     0,    91,    92,    93,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,   112,   113,
     114,   115,   116,     0,     0,     0,     0,     0,     0,     0,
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
       0,     0,     4,     0,     0,     0,     0,     0,     0,     0,
     204,   125,   203,   126,    88,    82,    85,     2,     7,     9,
      10,    16,     0,     0,    18,    25,     0,    42,    55,    54,
     266,   267,   268,     0,     0,     0,     0,     0,     0,    60,
      41,   159,    57,    64,     0,   224,   117,   118,   119,   120,
       0,   121,    59,   122,   123,     0,   127,   128,   131,   132,
     133,   134,   135,   136,   137,   129,   130,   138,   139,   140,
     141,   142,   143,   144,   145,   146,   147,   148,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   160,   161,
     162,   258,   259,   252,   253,   254,   255,   256,   257,   260,
     261,     0,   164,   165,   166,     0,   167,   168,   169,   170,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   190,   189,
     191,   192,     0,     0,   193,   194,   195,   196,   197,   198,
     199,   200,   201,     0,   243,   244,   245,   247,   248,   250,
     249,   251,   242,   246,   205,   240,   206,   207,   208,   211,
     212,   209,   210,   213,   214,   215,   218,   219,   216,   217,
     220,   221,   222,     0,    35,    53,    52,    51,     0,     0,
       0,   225,    36,    26,   226,   236,   227,    40,   238,    39,
     228,   234,   235,   229,   232,   231,     5,   230,    21,    13,
      23,    14,    15,     0,     0,     0,    11,    12,    49,     0,
     262,   263,   264,   265,    65,     0,    62,    61,    56,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      58,   124,     0,     0,     0,   202,     0,    33,     0,    37,
      38,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    17,    19,    20,     0,    73,    71,    50,     0,
       0,     0,    63,     0,    47,    48,    43,    44,    45,    46,
      77,    67,    69,   163,   223,   241,    34,    31,    32,    27,
      28,    29,    30,   237,   239,   233,    22,    24,    74,    72,
       0,     0,    66,     0,     0,     0,     0,     0,    78,    68,
      70,    75,    76
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     1,   167,     2,   168,   349,   351,   169,   331,   332,
     338,   189,   333,   190,   191,   201,   192,   193,   170,   343,
     344,   336,   340,   304,   305,   251,   364,   194
};

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
#define YYPACT_NINF -207
static const yytype_int16 yypact[] =
{
    -207,    15,   293,  -207,  -207,     8,    -4,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,    31,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,    31,    31,    31,    31,    31,    42,    31,
      31,  -175,   105,   105,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    31,    31,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    -6,    -6,    -6,    -6,   105,    31,    31,    42,    42,
      42,    42,    42,   105,   105,    31,    31,   -31,   105,   105,
     105,   -31,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,    -6,
      -6,    31,    31,    42,    42,    42,    42,    42,    12,    12,
      12,    12,   105,   105,   105,    31,    31,  -170,   -21,   -21,
     -21,   -21,    31,    31,   105,   105,   105,   105,   105,   105,
     105,   105,   105,    31,    31,    42,     6,  -124,     6,    20,
      21,    38,    24,    21,    27,    30,    36,    38,    43,    45,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,    38,    38,  -207,  -207,    38,  -207,  -207,  -207,
    -207,  -207,  -207,    -2,    38,    38,    38,     6,   445,    90,
    -207,  -207,  -207,  -207,  -141,  -207,  -207,  -207,  -207,  -207,
      20,  -207,  -207,  -207,  -207,     6,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -134,  -207,  -207,  -207,  -131,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,   445,    90,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,     6,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,  -207,  -130,  -207,  -130,  -130,  -130,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,
    -207,  -207,  -207,     6,  -207,  -207,  -207,  -207,     6,    38,
      38,   146,  -207,  -207,  -207,   146,  -129,  -207,  -207,   509,
    -119,  -207,  -207,   -86,  -207,   509,  -207,   -86,  -207,   -78,
    -207,   -76,  -207,    96,   -36,   -35,   509,   509,   509,    61,
    -207,  -207,  -207,  -207,   141,    78,   509,   509,   146,   107,
      71,   -37,    38,    38,    38,    38,    38,    38,   -50,   -89,
    -207,   146,   -31,   -31,   115,   146,   -21,   146,    84,   509,
     509,     6,     6,     6,     6,     6,     6,     6,    20,    21,
     149,   151,  -207,  -207,  -207,   -89,  -207,   159,  -207,   169,
       5,   290,  -207,   -89,   165,   165,    18,    18,  -207,  -207,
    -207,  -207,  -207,  -207,  -207,  -207,  -207,   278,   278,    39,
      39,  -207,  -207,   146,  -207,  -207,  -207,  -207,  -207,  -207,
     -89,   160,  -207,   -24,   -22,   -19,   -17,   -16,  -207,  -207,
    -207,  -207,  -207
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -207,  -207,  -207,  -207,  -207,  -207,  -207,  -207,  -143,  -137,
    -194,  -117,  -207,   624,   446,   420,   532,   177,  -207,    29,
    -206,  -207,  -207,  -111,  -192,   -91,   135,  -174
};

/* YYTABLE[YYPACT[STATE-NUM]].  What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule which
   number is the opposite.  If zero, do what YYDEFACT says.
   If YYTABLE_NINF, syntax error.  */
#define YYTABLE_NINF -4
static const yytype_int16 yytable[] =
{
     255,   283,   283,   283,   283,   335,   380,   359,   172,   178,
     173,   323,   337,   441,   371,     3,   324,   176,   306,   307,
     308,   325,   177,   326,   171,   176,   205,   178,   376,   377,
     177,   293,   339,   334,   345,   178,   176,   341,   342,   346,
     353,   177,   348,   176,   368,   350,   178,   176,   177,   395,
     396,   352,   177,   178,   379,   356,   357,   178,   354,   358,
     355,   382,   381,   337,   383,   386,   397,   365,   366,   367,
     405,   370,   360,   361,   362,   363,   398,   372,   373,   374,
     375,   376,   377,   339,   372,   373,   374,   375,   376,   377,
     391,   392,   393,   394,   395,   396,   372,   373,   374,   375,
     376,   377,   372,   373,   374,   375,   376,   377,   371,   399,
     176,   360,   361,   362,   363,   177,   409,   400,   420,   401,
     178,   372,   373,   374,   375,   376,   377,   241,   242,   243,
     244,   245,   246,   247,   248,   249,   250,   294,   295,   296,
     297,   298,   299,   300,   301,   302,   303,   403,   404,   407,
     385,   179,   391,   392,   393,   394,   395,   396,   413,   360,
     361,   362,   363,   327,   436,   384,   437,   439,   447,   179,
     180,   181,   182,   374,   375,   376,   377,   179,   440,   448,
     387,   449,   347,   174,   450,   388,   451,   452,   179,   180,
     181,   182,   175,   435,   425,   179,     0,     0,     0,   179,
     180,   181,   182,   328,   434,   329,   330,   183,   442,   184,
       0,     0,   389,   390,   282,     0,     0,   184,     0,   329,
     330,     0,   360,   361,   362,   363,   183,     0,   184,     0,
     185,   186,   187,   188,     0,   184,     0,   183,     0,   184,
       0,   185,   186,   200,   188,     0,     0,     0,   427,   428,
     429,   430,   431,   432,   433,   414,   415,   416,   417,   418,
     419,   337,   179,   180,   181,   182,   411,     0,   360,   361,
     362,   363,     0,     0,   412,     0,   408,     0,     0,   402,
       0,   339,   426,     0,     0,   378,   393,   394,   395,   396,
       0,   423,   424,    -3,     4,   284,   285,   286,   287,     0,
     183,     0,   184,     0,   185,   186,     5,   188,     6,     0,
     411,     7,     8,     9,    10,    11,    12,    13,    14,    15,
      16,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    54,    55,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,   144,   145,
     176,   360,   361,   362,   363,   177,     0,     0,   443,     0,
     178,     0,   146,   147,   148,   149,   150,   151,   152,   153,
     154,   155,   156,   157,   158,   159,     0,     0,     0,     0,
       0,   160,   161,   162,   163,   164,   165,   166,     0,   195,
     196,   197,   198,   199,   406,   203,   204,     0,   232,   233,
     234,   235,   236,     0,   410,     0,     0,   215,   216,     0,
       0,     0,     0,   421,   422,   372,   373,   374,   375,   376,
     377,     0,   230,   231,     0,     0,     0,     0,     0,     0,
       0,   239,   240,   277,   278,   279,   280,   281,     0,     0,
     438,     0,     0,     0,     0,     0,   444,     0,   445,     0,
       0,     0,     0,     0,     0,     0,     0,   275,   276,     0,
       0,     0,     0,     0,     0,   322,     0,     0,     0,     0,
       0,   291,   292,     0,     0,   446,     0,     0,   309,   310,
     202,     0,     0,     0,   206,   207,     0,     0,     0,   320,
     321,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   179,   180,   181,   182,     0,   229,     0,     0,
     202,   202,   202,   202,   202,   237,   238,     0,     0,     0,
     252,   253,   254,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     369,     0,   184,     0,     0,   202,   202,   202,   202,   202,
       0,     0,     0,     0,   288,   289,   290,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   311,   312,   313,   314,
     315,   316,   317,   318,   319,     0,     0,   202,   208,   209,
     210,   211,   212,   213,   214,     0,     0,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   256,   257,   258,   259,
     260,   261,   262,   263,   264,   265,   266,   267,   268,   269,
     270,   271,   272,   273,   274
};

static const yytype_int16 yycheck[] =
{
      91,   118,   119,   120,   121,   148,   200,     9,    12,    15,
      14,     5,   149,     8,   188,     0,    10,     5,   129,   130,
     131,    15,    10,    17,    16,     5,   201,    15,    10,    11,
      10,   201,   149,   157,   151,    15,     5,    16,    17,    15,
     157,    10,    15,     5,   187,    15,    15,     5,    10,    10,
      11,    15,    10,    15,   195,   172,   173,    15,    15,   176,
      15,   195,   205,   200,   195,   195,   195,   184,   185,   186,
       9,   188,   161,   162,   163,   164,   195,     6,     7,     8,
       9,    10,    11,   200,     6,     7,     8,     9,    10,    11,
       6,     7,     8,     9,    10,    11,     6,     7,     8,     9,
      10,    11,     6,     7,     8,     9,    10,    11,   282,   195,
       5,   161,   162,   163,   164,    10,     9,   195,   168,   195,
      15,     6,     7,     8,     9,    10,    11,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   183,   183,     8,
     293,   157,     6,     7,     8,     9,    10,    11,   195,   161,
     162,   163,   164,   157,    15,   282,    15,     8,     8,   157,
     158,   159,   160,     8,     9,    10,    11,   157,     9,   203,
     323,   203,   153,   187,   203,   328,   203,   203,   157,   158,
     159,   160,   196,   399,   386,   157,    -1,    -1,    -1,   157,
     158,   159,   160,   197,   398,   199,   200,   195,   203,   197,
      -1,    -1,   329,   330,   202,    -1,    -1,   197,    -1,   199,
     200,    -1,   161,   162,   163,   164,   195,    -1,   197,    -1,
     199,   200,   201,   202,    -1,   197,    -1,   195,    -1,   197,
      -1,   199,   200,   201,   202,    -1,    -1,    -1,   391,   392,
     393,   394,   395,   396,   397,   372,   373,   374,   375,   376,
     377,   398,   157,   158,   159,   160,   195,    -1,   161,   162,
     163,   164,    -1,    -1,   203,    -1,   198,    -1,    -1,   183,
      -1,   398,   198,    -1,    -1,   195,     8,     9,    10,    11,
      -1,   382,   383,     0,     1,   118,   119,   120,   121,    -1,
     195,    -1,   197,    -1,   199,   200,    13,   202,    15,    -1,
     195,    18,    19,    20,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    33,    34,    35,    36,
      37,    38,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    79,    80,    81,    82,    83,    84,    85,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    95,    96,
      97,    98,    99,   100,   101,   102,   103,   104,   105,   106,
     107,   108,   109,   110,   111,   112,   113,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   126,
     127,   128,   129,   130,   131,   132,   133,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,   144,   145,   146,
     147,   148,   149,   150,   151,   152,   153,   154,   155,   156,
       5,   161,   162,   163,   164,    10,    -1,    -1,   168,    -1,
      15,    -1,   169,   170,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,    -1,    -1,    -1,    -1,
      -1,   188,   189,   190,   191,   192,   193,   194,    -1,    43,
      44,    45,    46,    47,   359,    49,    50,    -1,    78,    79,
      80,    81,    82,    -1,   369,    -1,    -1,    61,    62,    -1,
      -1,    -1,    -1,   378,   379,     6,     7,     8,     9,    10,
      11,    -1,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    85,    86,   113,   114,   115,   116,   117,    -1,    -1,
     405,    -1,    -1,    -1,    -1,    -1,   411,    -1,   413,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   111,   112,    -1,
      -1,    -1,    -1,    -1,    -1,   145,    -1,    -1,    -1,    -1,
      -1,   125,   126,    -1,    -1,   440,    -1,    -1,   132,   133,
      48,    -1,    -1,    -1,    52,    53,    -1,    -1,    -1,   143,
     144,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   157,   158,   159,   160,    -1,    75,    -1,    -1,
      78,    79,    80,    81,    82,    83,    84,    -1,    -1,    -1,
      88,    89,    90,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     195,    -1,   197,    -1,    -1,   113,   114,   115,   116,   117,
      -1,    -1,    -1,    -1,   122,   123,   124,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   134,   135,   136,   137,
     138,   139,   140,   141,   142,    -1,    -1,   145,    54,    55,
      56,    57,    58,    59,    60,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    92,    93,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110
};

/* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
   symbol of state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,   205,   207,     0,     1,    13,    15,    18,    19,    20,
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
     151,   152,   153,   154,   155,   156,   169,   170,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     188,   189,   190,   191,   192,   193,   194,   206,   208,   211,
     222,    16,    12,    14,   187,   196,     5,    10,    15,   157,
     158,   159,   160,   195,   197,   199,   200,   201,   202,   215,
     217,   218,   220,   221,   231,   218,   218,   218,   218,   218,
     201,   219,   220,   218,   218,   201,   220,   220,   217,   217,
     217,   217,   217,   217,   217,   218,   218,   217,   217,   217,
     217,   217,   217,   217,   217,   217,   217,   217,   217,   220,
     218,   218,   219,   219,   219,   219,   219,   220,   220,   218,
     218,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   229,   220,   220,   220,   229,   217,   217,   217,   217,
     217,   217,   217,   217,   217,   217,   217,   217,   217,   217,
     217,   217,   217,   217,   217,   218,   218,   219,   219,   219,
     219,   219,   202,   215,   221,   221,   221,   221,   220,   220,
     220,   218,   218,   201,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   227,   228,   227,   227,   227,   218,
     218,   220,   220,   220,   220,   220,   220,   220,   220,   220,
     218,   218,   219,     5,    10,    15,    17,   157,   197,   199,
     200,   212,   213,   216,   157,   212,   225,   213,   214,   215,
     226,    16,    17,   223,   224,   215,    15,   223,    15,   209,
      15,   210,    15,   215,    15,    15,   215,   215,   215,     9,
     161,   162,   163,   164,   230,   215,   215,   215,   212,   195,
     215,   231,     6,     7,     8,     9,    10,    11,   195,   195,
     214,   212,   195,   195,   215,   212,   195,   212,   212,   215,
     215,     6,     7,     8,     9,    10,    11,   195,   195,   195,
     195,   195,   183,   183,   183,     9,   230,     8,   198,     9,
     230,   195,   203,   195,   215,   215,   215,   215,   215,   215,
     168,   230,   230,   229,   229,   228,   198,   212,   212,   212,
     212,   212,   212,   212,   214,   224,    15,    15,   230,     8,
       9,     8,   203,   168,   230,   230,   230,     8,   203,   203,
     203,   203,   203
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
		  Type, Value, Location); \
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
yy_symbol_value_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
#else
static void
yy_symbol_value_print (yyoutput, yytype, yyvaluep, yylocationp)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
    YYLTYPE const * const yylocationp;
#endif
{
  if (!yyvaluep)
    return;
  YYUSE (yylocationp);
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
yy_symbol_print (FILE *yyoutput, int yytype, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
#else
static void
yy_symbol_print (yyoutput, yytype, yyvaluep, yylocationp)
    FILE *yyoutput;
    int yytype;
    YYSTYPE const * const yyvaluep;
    YYLTYPE const * const yylocationp;
#endif
{
  if (yytype < YYNTOKENS)
    YYFPRINTF (yyoutput, "token %s (", yytname[yytype]);
  else
    YYFPRINTF (yyoutput, "nterm %s (", yytname[yytype]);

  YY_LOCATION_PRINT (yyoutput, *yylocationp);
  YYFPRINTF (yyoutput, ": ");
  yy_symbol_value_print (yyoutput, yytype, yyvaluep, yylocationp);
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
yy_reduce_print (YYSTYPE *yyvsp, YYLTYPE *yylsp, int yyrule)
#else
static void
yy_reduce_print (yyvsp, yylsp, yyrule)
    YYSTYPE *yyvsp;
    YYLTYPE *yylsp;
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
		       , &(yylsp[(yyi + 1) - (yynrhs)])		       );
      fprintf (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)		\
do {					\
  if (yydebug)				\
    yy_reduce_print (yyvsp, yylsp, Rule); \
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
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
#else
static void
yydestruct (yymsg, yytype, yyvaluep, yylocationp)
    const char *yymsg;
    int yytype;
    YYSTYPE *yyvaluep;
    YYLTYPE *yylocationp;
#endif
{
  YYUSE (yyvaluep);
  YYUSE (yylocationp);

  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  switch (yytype)
    {
      case 16: /* "STRING" */

	{ free((yyvaluep->lexeme)); };

	break;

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
/* Location data for the look-ahead symbol.  */
YYLTYPE yylloc;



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

  /* The location stack.  */
  YYLTYPE yylsa[YYINITDEPTH];
  YYLTYPE *yyls = yylsa;
  YYLTYPE *yylsp;
  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[2];

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  YYSIZE_T yystacksize = YYINITDEPTH;

  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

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
  yylsp = yyls;
#if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  /* Initialize the default location before parsing starts.  */
  yylloc.first_line   = yylloc.last_line   = 1;
  yylloc.first_column = yylloc.last_column = 0;
#endif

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
	YYLTYPE *yyls1 = yyls;

	/* Each stack pointer address is followed by the size of the
	   data in use in that stack, in bytes.  This used to be a
	   conditional around just the two extra args, but that might
	   be undefined if yyoverflow is a macro.  */
	yyoverflow (YY_("memory exhausted"),
		    &yyss1, yysize * sizeof (*yyssp),
		    &yyvs1, yysize * sizeof (*yyvsp),
		    &yyls1, yysize * sizeof (*yylsp),
		    &yystacksize);
	yyls = yyls1;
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
	YYSTACK_RELOCATE (yyls);
#  undef YYSTACK_RELOCATE
	if (yyss1 != yyssa)
	  YYSTACK_FREE (yyss1);
      }
# endif
#endif /* no yyoverflow */

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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
  *++yylsp = yylloc;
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

  /* Default location.  */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
        case 5:

    { if (symbols[(yyvsp[(2) - (2)].symbol)].bad_definition) ; else if (symbols[(yyvsp[(2) - (2)].symbol)].type != ST_LABEL) yyerror("undefined label"); else if (g_bObject && symbols[(yyvsp[(2) - (2)].symbol)].section != SYM_TEXT) yyerror("entry point must be in the TEXT section"); symbols[(yyvsp[(2) - (2)].symbol)].refd++; start_addr = /*origin_addr +*/ symbols[(yyvsp[(2) - (2)].symbol)].value; LOG("start addr set to '%s' ($%04X)\n", symbols[(yyvsp[(2) - (2)].symbol)].name, start_addr);;}
    break;

  case 7:

    { yyerrok; end_statement((yylsp[(2) - (2)]).first_line); ;}
    break;

  case 8:

    { if (recover_from_error()) yyclearin; end_statement(LISTING_NO_LINE); yyerrok; ;}
    break;

  case 10:

    { fixup_pending_index = FP_NONE; pcr_operand_size = 0; ;}
    break;

  case 11:

    { define_symbol((yyvsp[(1) - (3)].symbol), ST_EQU, (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 12:

    { define_symbol((yyvsp[(1) - (3)].symbol), ST_SET, (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 15:

    { select_section(symbols[(yyvsp[(2) - (2)].symbol)].name); ;}
    break;

  case 16:

    { include_file((yyvsp[(2) - (2)].lexeme)); free((yyvsp[(2) - (2)].lexeme)); ;}
    break;

  case 17:

    { condition_false = expr_const_value((yyvsp[(2) - (3)].expr)) == 0; ;}
    break;

  case 19:

    { condition_false = !is_defined((yyvsp[(2) - (3)].symbol)); ;}
    break;

  case 20:

    { condition_false = is_defined((yyvsp[(2) - (3)].symbol)); ;}
    break;

  case 21:

    { import_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 22:

    { import_symbol((yyvsp[(3) - (3)].symbol)); ;}
    break;

  case 23:

    { export_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 24:

    { export_symbol((yyvsp[(3) - (3)].symbol)); ;}
    break;

  case 25:

    { define_symbol((yyvsp[(1) - (2)].symbol), ST_LABEL, expr_here()); ;}
    break;

  case 27:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '+', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 28:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '-', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 29:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '*', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 30:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '/', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 31:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '&', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 32:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '|', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 33:

    { (yyval.expr) = expr_not((yyvsp[(2) - (2)].expr)); ;}
    break;

  case 34:

    { (yyval.expr) = (yyvsp[(2) - (3)].expr); ;}
    break;

  case 35:

    { (yyval.expr) = expr_here(); ;}
    break;

  case 37:

    { (yyval.expr) = expr_part((yyvsp[(2) - (2)].expr), PART_LOW); ;}
    break;

  case 38:

    { (yyval.expr) = expr_part((yyvsp[(2) - (2)].expr), PART_HIGH); ;}
    break;

  case 42:

    { (yyval.expr) = expr_here(); ;}
    break;

  case 43:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '+', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 44:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '-', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 45:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '*', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 46:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '/', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 47:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '&', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 48:

    { (yyval.expr) = expr_binary((yyvsp[(1) - (3)].expr), '|', (yyvsp[(3) - (3)].expr)); ;}
    break;

  case 49:

    { (yyval.expr) = expr_not((yyvsp[(2) - (2)].expr)); ;}
    break;

  case 50:

    { (yyval.expr) = (yyvsp[(2) - (3)].expr); ;}
    break;

  case 51:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); (yyval.expr).literal = TRUE; ;}
    break;

  case 52:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 53:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 54:

    { (yyval.expr) = expr_const((yyvsp[(1) - (1)].ival)); ;}
    break;

  case 55:

    { (yyval.expr) = expr_symbol((yyvsp[(1) - (1)].symbol)); ;}
    break;

  case 56:

    { emit_buf(expr_byte_operand((yyvsp[(2) - (2)].expr))); (yyval.ival) = AM_IMM; ;}
    break;

  case 58:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_IMM; ;}
    break;

  case 60:

    { if ((yyvsp[(1) - (1)].expr).sym == SYM_NONE && direct_page_addr == HIBYTE((yyvsp[(1) - (1)].expr).value)) { emit_buf(LOBYTE((yyvsp[(1) - (1)].expr).value)); (yyval.ival) = AM_DIRECT; } else { emit_buf_word(expr_operand((yyvsp[(1) - (1)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; } ;}
    break;

  case 61:

    { emit_buf_word(expr_operand((yyvsp[(2) - (2)].expr), FIXUP_IMM16)); (yyval.ival) = AM_EXTENDED; ;}
    break;

  case 62:

    { (yyval.ival) = AM_DIRECT; if ((yyvsp[(2) - (2)].expr).sym == SYM_NONE && HIBYTE((yyvsp[(2) - (2)].expr).value) == direct_page_addr) emit_buf(LOBYTE((yyvsp[(2) - (2)].expr).value)); else yyerror("Direct page mismatch"); ;}
    break;

  case 63:

    { emit_buf(0x9F); emit_buf_word(expr_operand((yyvsp[(2) - (3)].expr), FIXUP_IMM16)); adjust_fixup(FIXUP_NOCHANGE, 1); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 65:

    { emit_buf(0x84 | ((yyvsp[(2) - (2)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 66:

    { emit_buf(0x94 | ((yyvsp[(3) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 67:

    { index_offset((yyvsp[(1) - (3)].expr), (yyvsp[(3) - (3)].ival), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 68:

    { index_offset((yyvsp[(2) - (5)].expr), (yyvsp[(4) - (5)].ival), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 69:

    { accumulator_offset_direct((yyvsp[(1) - (3)].ival), (yyvsp[(3) - (3)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 70:

    { accumulator_offset_indirect((yyvsp[(2) - (5)].ival), (yyvsp[(4) - (5)].ival)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 71:

    { emit_buf(0x80 | ((yyvsp[(2) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 72:

    { emit_buf(0x81 | ((yyvsp[(2) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 73:

    { emit_buf(0x82 | ((yyvsp[(3) - (3)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 74:

    { emit_buf(0x83 | ((yyvsp[(4) - (4)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 75:

    { emit_buf(0x93 | ((yyvsp[(5) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 76:

    { emit_buf(0x91 | ((yyvsp[(3) - (6)].ival) << 5)); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 77:

    { pcr_offset((yyvsp[(1) - (3)].expr), FALSE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 78:

    { pcr_offset((yyvsp[(2) - (5)].expr), TRUE); (yyval.ival) = AM_INDEXED; ;}
    break;

  case 79:

    { emit(0x3A); ;}
    break;

  case 80:

    { emit(0x48); ;}
    break;

  case 81:

    { emit(0x58); ;}
    break;

  case 82:

    { emit(0x58); emit(0x49); ;}
    break;

  case 83:

    { emit(0x47); ;}
    break;

  case 84:

    { emit(0x57); ;}
    break;

  case 85:

    { emit(0x47); emit(0x56); ;}
    break;

  case 86:

    { emit(0x4F); ;}
    break;

  case 87:

    { emit(0x5F); ;}
    break;

  case 88:

    { emit(0x4F); emit(0x5F); ;}
    break;

  case 89:

    { emit(0x43); ;}
    break;

  case 90:

    { emit(0x53); ;}
    break;

  case 91:

    { emit(0x19); ;}
    break;

  case 92:

    { emit(0x4A); ;}
    break;

  case 93:

    { emit(0x5A); ;}
    break;

  case 94:

    { emit(0x4C); ;}
    break;

  case 95:

    { emit(0x5C); ;}
    break;

  case 96:

    { emit(0x48); ;}
    break;

  case 97:

    { emit(0x58); ;}
    break;

  case 98:

    { emit(0x44); ;}
    break;

  case 99:

    { emit(0x54); ;}
    break;

  case 100:

    { emit(0x3D); ;}
    break;

  case 101:

    { emit(0x40); ;}
    break;

  case 102:

    { emit(0x50); ;}
    break;

  case 103:

    { emit(0x12); ;}
    break;

  case 104:

    { emit(0x49); ;}
    break;

  case 105:

    { emit(0x59); ;}
    break;

  case 106:

    { emit(0x46); ;}
    break;

  case 107:

    { emit(0x56); ;}
    break;

  case 108:

    { emit(0x3B); ;}
    break;

  case 109:

    { emit(0x39); ;}
    break;

  case 110:

    { emit(0x1D); ;}
    break;

  case 111:

    { emit(0x3F); ;}
    break;

  case 112:

    { emit(0x10); emit(0x3F); ;}
    break;

  case 113:

    { emit(0x11); emit(0x3F); ;}
    break;

  case 114:

    { emit(0x13); ;}
    break;

  case 115:

    { emit(0x4D); ;}
    break;

  case 116:

    { emit(0x5D); ;}
    break;

  case 117:

    { emit(opcodes[OP_ADCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 118:

    { emit(opcodes[OP_ADCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 119:

    { emit(opcodes[OP_ADDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 120:

    { emit(opcodes[OP_ADDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 121:

    { emit(opcodes[OP_ADDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 122:

    { emit(opcodes[OP_ANDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 123:

    { emit(opcodes[OP_ANDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 124:

    { int v = expr_byte_operand((yyvsp[(3) - (3)].expr)); emit(0x1C); emit(LOBYTE(v)); ;}
    break;

  case 125:

    { emit(0x1C); emit(0xFE); ;}
    break;

  case 126:

    { emit(0x1C); emit(0xFB); ;}
    break;

  case 127:

    { emit(opcodes[OP_ASL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 128:

    { emit(opcodes[OP_ASR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 129:

    { emit(opcodes[OP_BITA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 130:

    { emit(opcodes[OP_BITB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 131:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 132:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 133:

    { rel_branch(BR_SHORT, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 134:

    { rel_branch(BR_SHORT, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 135:

    { rel_branch(BR_SHORT, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 136:

    { rel_branch(BR_SHORT, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 137:

    { rel_branch(BR_SHORT, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 138:

    { rel_branch(BR_SHORT, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 139:

    { rel_branch(BR_SHORT, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 140:

    { rel_branch(BR_SHORT, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 141:

    { rel_branch(BR_SHORT, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 142:

    { rel_branch(BR_SHORT, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 143:

    { rel_branch(BR_SHORT, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 144:

    { rel_branch(BR_SHORT, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 145:

    { rel_branch(BR_SHORT, 0x20, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 146:

    { rel_branch(BR_SHORT, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 147:

    { rel_branch(BR_SHORT, 0x8D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 148:

    { rel_branch(BR_SHORT, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 149:

    { rel_branch(BR_SHORT, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 150:

    { emit(opcodes[OP_CLR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 151:

    { emit(opcodes[OP_CMPA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 152:

    { emit(opcodes[OP_CMPB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 153:

    { emit(0x10); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 154:

    { emit(0x11); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 155:

    { emit(0x11); emit(opcodes[OP_CMPD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 156:

    { emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 157:

    { emit(0x10); emit(opcodes[OP_CMPS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 158:

    { emit(opcodes[OP_COM].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 159:

    { emit(0x3C); write_inb(); ;}
    break;

  case 160:

    { emit(opcodes[OP_DEC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 161:

    { emit(opcodes[OP_EORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 162:

    { emit(opcodes[OP_EORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 163:

    { emit(0x1E); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 164:

    { emit(opcodes[OP_INC].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 165:

    { emit(opcodes[OP_JMP].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 166:

    { emit(opcodes[OP_JSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 167:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 168:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 169:

    { rel_branch(BR_LONG, 0x27, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 170:

    { rel_branch(BR_LONG, 0x2C, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 171:

    { rel_branch(BR_LONG, 0x2E, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 172:

    { rel_branch(BR_LONG, 0x22, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 173:

    { rel_branch(BR_LONG, 0x24, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 174:

    { rel_branch(BR_LONG, 0x2F, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 175:

    { rel_branch(BR_LONG, 0x25, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 176:

    { rel_branch(BR_LONG, 0x23, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 177:

    { rel_branch(BR_LONG, 0x2D, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 178:

    { rel_branch(BR_LONG, 0x2B, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 179:

    { rel_branch(BR_LONG, 0x26, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 180:

    { rel_branch(BR_LONG, 0x2A, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 181:

    { rel_branch(BR_LONG_NOPREFIX, 0x16, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 182:

    { rel_branch(BR_LONG, 0x21, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 183:

    { rel_branch(BR_LONG_NOPREFIX, 0x17, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 184:

    { rel_branch(BR_LONG, 0x28, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 185:

    { rel_branch(BR_LONG, 0x29, (yyvsp[(2) - (2)].expr)); ;}
    break;

  case 186:

    { emit(opcodes[OP_LDA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 187:

    { emit(opcodes[OP_LDB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 188:

    { emit(opcodes[OP_LDD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 189:

    { emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 190:

    { emit(0x10); emit(opcodes[OP_LDU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand();;}
    break;

  case 191:

    { emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 192:

    { emit(0x10); emit(opcodes[OP_LDX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 193:

    { emit(opcodes[OP_LEAX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 194:

    { emit(opcodes[OP_LEAY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 195:

    { emit(opcodes[OP_LEAS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 196:

    { emit(opcodes[OP_LEAU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 197:

    { emit(opcodes[OP_LSL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 198:

    { emit(opcodes[OP_LSR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 199:

    { emit(opcodes[OP_NEG].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 200:

    { emit(opcodes[OP_ORA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 201:

    { emit(opcodes[OP_ORB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 202:

    { int v = expr_byte_operand((yyvsp[(3) - (3)].expr)); emit(0x1A); emit(LOBYTE(v)); ;}
    break;

  case 203:

    { emit(0x1A); emit(4); ;}
    break;

  case 204:

    { emit(0x1A); emit(1); ;}
    break;

  case 205:

    { emit(0x34); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 206:

    { emit(0x36); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 207:

    { emit(0x35); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 208:

    { emit(0x37); emit((yyvsp[(2) - (2)].ival)); ;}
    break;

  case 209:

    { emit(opcodes[OP_ROL].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 210:

    { emit(opcodes[OP_ROR].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 211:

    { emit(opcodes[OP_SBCA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 212:

    { emit(opcodes[OP_SBCB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 213:

    { emit(opcodes[OP_STA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 214:

    { emit(opcodes[OP_STB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 215:

    { emit(opcodes[OP_STD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 216:

    { emit(0x10); emit(opcodes[OP_STS].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 217:

    { emit(opcodes[OP_STU].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 218:

    { emit(opcodes[OP_STX].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 219:

    { emit(0x10); emit(opcodes[OP_STY].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); prefixed_operand(); ;}
    break;

  case 220:

    { emit(opcodes[OP_SUBA].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 221:

    { emit(opcodes[OP_SUBB].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 222:

    { emit(opcodes[OP_SUBD].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 223:

    { emit(0x1F); emit(((yyvsp[(2) - (4)].ival) << 4) | (yyvsp[(4) - (4)].ival)); ;}
    break;

  case 224:

    { emit(opcodes[OP_TST].ops[(yyvsp[(2) - (2)].ival)]); write_inb(); ;}
    break;

  case 225:

    { direct_page_addr = LOBYTE(expr_const_value((yyvsp[(2) - (2)].expr))); LOG("DP set to $%02X\n", direct_page_addr); ;}
    break;

  case 226:

    { if (g_bObject) yyerror("ORG not allowed in object file"); if (origin_addr != 0) yyerror("origin already set"); start_addr = origin_addr = (yyvsp[(2) - (2)].ival); LOG("ORG set to $%04X\n", origin_addr); ;}
    break;

  case 228:

    {  ;}
    break;

  case 230:

    { emit(0); ;}
    break;

  case 231:

    { reserve(expr_const_value((yyvsp[(2) - (2)].expr))); ;}
    break;

  case 234:

    { emit_str((yyvsp[(1) - (1)].lexeme)); free((yyvsp[(1) - (1)].lexeme)); ;}
    break;

  case 235:

    { emit(LOBYTE((yyvsp[(1) - (1)].ival))); ;}
    break;

  case 236:

    { emit_data_byte((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 237:

    { emit_data_byte((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 238:

    { emit_data_word((yyvsp[(1) - (1)].expr)); ;}
    break;

  case 239:

    { emit_data_word((yyvsp[(3) - (3)].expr)); ;}
    break;

  case 241:

    { (yyval.ival) = (yyvsp[(1) - (3)].ival) | (yyvsp[(3) - (3)].ival); ;}
    break;

  case 242:

    { (yyval.ival) = 1; ;}
    break;

  case 243:

    { (yyval.ival) = 2; ;}
    break;

  case 244:

    { (yyval.ival) = 4; ;}
    break;

  case 245:

    { (yyval.ival) = 6; ;}
    break;

  case 246:

    { (yyval.ival) = 8; ;}
    break;

  case 247:

    { (yyval.ival) = 16; ;}
    break;

  case 248:

    { (yyval.ival) = 32; ;}
    break;

  case 249:

    { (yyval.ival) = 64; ;}
    break;

  case 250:

    { (yyval.ival) = 64; ;}
    break;

  case 251:

    { (yyval.ival) = 128; ;}
    break;

  case 252:

    { (yyval.ival) = 0;;}
    break;

  case 253:

    { (yyval.ival) = 1;;}
    break;

  case 254:

    { (yyval.ival) = 2;;}
    break;

  case 255:

    { (yyval.ival) = 3;;}
    break;

  case 256:

    { (yyval.ival) = 4;;}
    break;

  case 257:

    { (yyval.ival) = 5;;}
    break;

  case 258:

    { (yyval.ival) = 8;;}
    break;

  case 259:

    { (yyval.ival) = 9;;}
    break;

  case 260:

    { (yyval.ival) = 10;;}
    break;

  case 261:

    { (yyval.ival) = 11;;}
    break;

  case 262:

    { (yyval.ival) = 0; ;}
    break;

  case 263:

    { (yyval.ival) = 1; ;}
    break;

  case 264:

    { (yyval.ival) = 2; ;}
    break;

  case 265:

    { (yyval.ival) = 3; ;}
    break;

  case 266:

    { (yyval.ival) = 0; ;}
    break;

  case 267:

    { (yyval.ival) = 1; ;}
    break;

  case 268:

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
  *++yylsp = yyloc;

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

  yyerror_range[0] = yylloc;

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
		      yytoken, &yylval, &yylloc);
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

  yyerror_range[0] = yylsp[1-yylen];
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

      yyerror_range[0] = *yylsp;
      yydestruct ("Error: popping",
		  yystos[yystate], yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  if (yyn == YYFINAL)
    YYACCEPT;

  *++yyvsp = yylval;

  yyerror_range[1] = yylloc;
  /* Using YYLLOC is tempting, but would change the location of
     the look-ahead.  YYLOC is available though.  */
  YYLLOC_DEFAULT (yyloc, (yyerror_range - 1), 2);
  *++yylsp = yyloc;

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
		 yytoken, &yylval, &yylloc);
  /* Do not reclaim the symbols of the rule which action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
		  yystos[*yyssp], yyvsp, yylsp);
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
    {"IF", IF},
    {"IFDEF", IFDEF},
    {"IFNDEF", IFNDEF},
    {"ELSE", ELSE},
    {"ENDIF", ENDIF},
    {"COND", IF},
    {"ENDC", ENDIF},
    {"MACRO", MACRO},
    {"ENDM", ENDM},

    { NULL, 0}
};

//-----------------------------------
// define a symbol from the command
// line, as NAME or NAME=value
//-----------------------------------
void define_option(const char *option)
{
    char name[BUF_SIZE];
    size_t length = 0;
    long value = 1;
    int valid = isalpha((unsigned char)option[0]);

    while (length < sizeof(name) - 1 && (option[length] == '_' || isalnum((unsigned char)option[length])))
    {
        name[length] = option[length];
        length++;
    }
    name[length] = 0;

    if (option[length] == '=')
    {
        const char *s = &option[length + 1];
        int negative = *s == '-';
        int base = 10;
        char *end;

        if (negative)
            s++;
        if (*s == '$')
        {
            base = 16;
            s++;
        }
        else if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X'))
        {
            base = 16;
            s += 2;
        }

        value = strtol(s, &end, base);
        if (!isxdigit((unsigned char)*s) || *end || value > 0xFFFF)
            valid = FALSE;
        if (negative)
            value = -value;
    }
    else if (option[length])
        valid = FALSE;

    if (!valid)
        fprintf(stderr, "ERROR: -D requires NAME or NAME=number, not '%s'\n", option);
    else if (isToken(name))
        fprintf(stderr, "ERROR: -D cannot define '%s', it is a reserved word\n", name);
    else if (lookup_symbol(name) != -1)
        fprintf(stderr, "ERROR: -D defines '%s' more than once\n", name);
    else
    {
        int symbol = add_symbol(name, 0);
        symbols[symbol].type = ST_EQU;
        symbols[symbol].value = (int)value;
        return;
    }
    exit(1);
}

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

        // flag for defining a symbol, with or without a space before it
        if (args[i][1] == 'D')
        {
            const char *option = &args[i][2];
            if (!*option && args[i + 1])
                option = args[++i];
            define_option(option);
            continue;
        }

        // flag for setting listing file name
        if (args[i][1] == 'l')
        {
            if (!args[i + 1])
            {
                fprintf(stderr, "ERROR: -l requires a filename\n");
                exit(1);
            }
            g_szListingFilename = args[++i];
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

    statement_type = type == ST_LABEL ? LISTING_ADDRESS : LISTING_VALUE;
    statement_value = e.value;

    s->value = e.value;
    s->type = type;
    s->section = e.sym >= 0 ? SYM_NONE : e.sym;
}

//------------------------
// is a symbol defined, so far?
//------------------------
int is_defined(int symbol)
{
    symbols[symbol].refd++;
    return symbols[symbol].type != ST_UNDEF || symbols[symbol].imported || find_macro(symbols[symbol].name) != NULL;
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
    fixups[fixup_count].position    = error_position();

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
    fprintf(stderr, "ERROR: %s in file '%s' near line %d\n", s, f->position.filename, f->position.lineno);
    show_macro_calls(f->position);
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
                if (s->bad_definition)
                    continue;

                fprintf(stderr, "ERROR: undefined symbol '%s' in file %s, line %d\n", s->name, f->position.filename, f->position.lineno);
                show_macro_calls(f->position);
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

        // not possible unless there was an error
        if (!dest || f->addr + size > MAX_CODE)
            continue;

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
    symbols[symbol_count].bad_definition = FALSE;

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

    while ((c = getch()) != delim)
    {
        if (c == '\n' || c == EOF)
        {
            yyerror("missing end quote");
            token_reported = TRUE;
            ungetch(c);
            break;
        }

        if (cptr == &buf[sizeof(buf) - 1])
        {
            yyerror("string too long");
            break;
        }

        *cptr++ = backslash(c);
    }
    
    *cptr = 0;

    // the parser frees this
    yylval.lexeme = strdup(buf);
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
// read a word that starts
// with the given letter
//------------------------
static void getWord(int c, char *buf, size_t size)
{
    size_t length = 0;

    do {
        if (length < size - 1)
            buf[length++] = c;
    } while ((c = getch()) != EOF && (c == '_' || isalnum(c)));

    // put back the last character!
    ungetch(c);

    // be sure to null terminate the string
    buf[length] = 0;
}

//---------------------------------------------
// innermost conditional block of this file, if
// there is one. Blocks can't end in other files
//---------------------------------------------
static Conditional *current_conditional(void)
{
    if (conditional_count > 0 && conditionals[conditional_count - 1].file == file_stack_ptr)
        return &conditionals[conditional_count - 1];
    return NULL;
}

//---------------------------------------------
// skip lines until the matching ELSE or ENDIF.
// These are only found at the start of a line
//---------------------------------------------
static void skip_conditional(void)
{
    char buf[BUF_SIZE];
    int depth = 0;
    int c;

    if (!current_conditional())
        return;

    for (;;)
    {
        // the end of the file is handled by the next token
        skipToEOL();
        if ((c = getch()) == EOF)
            return;

        next_line();

        while ((c = getch()) == ' ' || c == '\t');
        if (!isalpha(c))
        {
            ungetch(c);
            continue;
        }

        getWord(c, buf, sizeof(buf));
        switch (isToken(buf))
        {
        case IF:
        case IFDEF:
        case IFNDEF:
            depth++;
            break;
        case ELSE:
            if (depth > 0)
                break;
            if (!current_conditional()->has_else)
            {
                current_conditional()->has_else = TRUE;
                return;
            }
            yyerror("more than one ELSE");
            break;
        case ENDIF:
            if (depth-- == 0)
            {
                conditional_count--;
                return;
            }
            break;
        }
    }
}

//---------------------------------------------
// handle the start, middle or end of a block
// that is not being skipped
//---------------------------------------------
static void conditional_token(int token)
{
    Conditional *block = current_conditional();

    if (CURRENT_NODE.line_used)
        yyerror("conditional must be at the start of a line");

    // this can't change a block whose IF is still being read
    if (condition_line)
    {
        token_reported = TRUE;
        return;
    }

    if (token == ENDIF)
    {
        if (block)
            conditional_count--;
        else
            yyerror("ENDIF without IF");
    }
    else if (token == ELSE)
    {
        if (!block)
            yyerror("ELSE without IF");
        else
        {
            if (block->has_else)
                yyerror("more than one ELSE");
            block->has_else = TRUE;
            skip_conditional();
        }
    }
    else
    {
        condition_line = TRUE;
        if (conditional_count >= MAX_CONDITIONALS)
        {
            fprintf(stderr, "ERROR: too many nested conditionals in file '%s' line %d\n", CURRENT_FILE, CURRENT_LINENO);
            exit(1);
        }

        conditionals[conditional_count].file = file_stack_ptr;
        conditionals[conditional_count].lineno = CURRENT_LINENO;
        conditionals[conditional_count].has_else = FALSE;
        conditional_count++;
    }
}

//---------------------------------------------
// find a macro, returns NULL if there is none
//---------------------------------------------
Macro *find_macro(const char *name)
{
    Macro *macro = macros;

    while (macro && strcasecmp(name, macro->name))
        macro = macro->next;
    return macro;
}

//---------------------------------------------
// add to the text of a macro
//---------------------------------------------
static void add_text(Macro *macro, const char *s, size_t length)
{
    if (macro->length + length + 1 > macro->capacity)
    {
        macro->capacity = (macro->length + length + 1) * 2;
        macro->text = realloc(macro->text, macro->capacity);
        if (!macro->text)
        {
            fprintf(stderr, "ERROR: out of memory\n");
            exit(1);
        }
    }
    memcpy(&macro->text[macro->length], s, length);
    macro->length += length;
    macro->text[macro->length] = 0;
}

//---------------------------------------------
// does some text start with this word, which
// must be in upper case?
//---------------------------------------------
static int is_word(const char *s, const char *word)
{
    size_t length = strlen(word);

    for (size_t i = 0; i < length; i++)
    {
        if (toupper((unsigned char)s[i]) != word[i])
            return FALSE;
    }
    return s[length] != '_' && !isalnum((unsigned char)s[length]);
}

//---------------------------------------------
// read a macro definition, after MACRO
//---------------------------------------------
static void read_macro(const char *name)
{
    Macro *macro = calloc(1, sizeof(Macro));
    int first_line = CURRENT_LINENO;
    int c;

    if (!macro)
    {
        fprintf(stderr, "ERROR: out of memory\n");
        exit(1);
    }
    macro->name = strdup(name);
    macro->filename = CURRENT_FILE;
    macro->lineno = CURRENT_LINENO + 1;
    add_text(macro, "", 0);

    if (isToken(name))
        yyerror("macro name is a reserved word");
    else if (name[0] && find_macro(name))
        yyerror("macro already defined");

    // only a comment can follow
    while ((c = getch()) == ' ' || c == '\t' || c == '\r');
    if (c != ';' && c != '\n' && c != EOF)
        yyerror("unexpected text after MACRO");
    ungetch(c);
    skipToEOL();

    while ((c = getch()) != EOF)
    {
        size_t line = macro->length;
        char buf[BUF_SIZE];

        // c is the end of the previous line
        next_line();

        // does this line end the definition?
        while ((c = getch()) == ' ' || c == '\t')
            add_text(macro, " ", 1);
        if (isalpha(c))
        {
            getWord(c, buf, sizeof(buf));
            if (isToken(buf) == ENDM)
            {
                macro->length = line;
                macro->text[line] = 0;
                macro->next = macros;
                macros = macro;
                LOG("New macro: '%s'\n", name);
                return;
            }
            add_text(macro, buf, strlen(buf));
        }
        else
            ungetch(c);

        // copy the rest
        size_t rest = macro->length;
        while ((c = getch()) != '\n' && c != EOF)
        {
            char ch = (char)c;
            if (c)
                add_text(macro, &ch, 1);
        }
        ungetch(c);

        const char *s = &macro->text[rest];
        while (*s == ' ' || *s == '\t')
            s++;
        if (is_word(s, "MACRO"))
            yyerror("macro definition inside another, is ENDM missing?");

        add_text(macro, "\n", 1);
    }

    fprintf(stderr, "ERROR: MACRO without ENDM in file '%s' line %d\n", CURRENT_FILE, first_line);
    err_count++;
    macro->next = macros;
    macros = macro;
}

//---------------------------------------------
// read one argument of a macro call, up to a
// comma or space that isn't quoted or in
// parentheses
//---------------------------------------------
static void read_macro_argument(char *buf, size_t size)
{
    size_t length = 0;
    int depth = 0, quote = 0;
    int enclosed = TRUE;    // is all of it in one pair of parentheses?
    int c;

    while ((c = getch()) != EOF && c != '\n')
    {
        if (!quote && depth == 0 && strchr(" \t\r,;", c))
            break;

        if (length >= size - 1)
        {
            yyerror("macro argument too long");
            break;
        }

        if (!quote && depth == 0 && c != '(')
            enclosed = FALSE;

        if (quote)
        {
            if (c == '\\')
            {
                // an escaped character doesn't end the string
                buf[length++] = (char)c;
                c = getch();
                if (c == EOF || c == '\n' || length >= size - 1)
                    break;
            }
            else if (c == quote)
                quote = 0;
        }
        else if (c == '\'' || c == '"')
            quote = c;
        else if (c == '(')
        {
            // a second pair, such as (A)(B)
            if (depth == 0 && length > 0)
                enclosed = FALSE;
            depth++;
        }
        else if (c == ')' && depth > 0)
            depth--;

        buf[length++] = (char)c;
    }
    ungetch(c);

    if (quote)
        yyerror("missing end quote");
    else if (depth > 0)
        yyerror("missing ')' in macro argument");
    else if (enclosed && length >= 2)
    {
        // the parentheses are not a part of the value
        length -= 2;
        memmove(buf, buf + 1, length);
    }
    buf[length] = 0;
}

//---------------------------------------------
// set NARG to the number of arguments
//---------------------------------------------
static void set_narg(int count)
{
    int symbol = lookup_symbol("NARG");

    if (symbol == -1)
        symbol = add_symbol("NARG", lineno);
    if (symbol == -1)
        return;

    if (symbols[symbol].imported || (symbols[symbol].type != ST_UNDEF && symbols[symbol].type != ST_SET))
        yyerror("NARG is reserved for macro calls");

    symbols[symbol].type = ST_SET;
    symbols[symbol].value = count;
    symbols[symbol].section = SYM_NONE;
}

//---------------------------------------------
// expand a macro call, after its name. What
// it expands to is read next
//---------------------------------------------
static void call_macro(const Macro *macro)
{
    static char args[MAX_MACRO_ARGS][BUF_SIZE];
    Macro text = { 0 };
    char unique[16];
    int count = 0;
    int quote = 0, comment = FALSE;
    int c;

    for (;;)
    {
        while ((c = getch()) == ' ' || c == '\t' || c == '\r');
        ungetch(c);
        if (c == ';' || c == '\n' || c == EOF)
            break;

        if (count == MAX_MACRO_ARGS)
        {
            yyerror("too many macro arguments");
            skipToEOL();
            break;
        }
        read_macro_argument(args[count++], BUF_SIZE);

        while ((c = getch()) == ' ' || c == '\t' || c == '\r');
        if (c == ',')
            continue;

        ungetch(c);
        if (c != ';' && c != '\n' && c != EOF)
        {
            // defining it again looks like a call
            if (count == 1 && !strcasecmp(args[0], "MACRO"))
                break;
            yyerror("unexpected text after macro arguments");
            skipToEOL();
        }
        break;
    }

    if (count == 1 && !strcasecmp(args[0], "MACRO"))
    {
        read_macro(macro->name);
        return;
    }

    snprintf(unique, sizeof(unique), "%04X", macro_calls++);
    add_text(&text, "", 0);

    for (const char *s = macro->text; *s; s++)
    {
        if (*s == '\n')
        {
            quote = 0;
            comment = FALSE;
        }
        else if (comment)
            ;
        else if (quote)
        {
            // nothing is replaced in strings, where \ has another use
            if (*s == '\\' && s[1] && s[1] != '\n')
                add_text(&text, s++, 1);
            else if (*s == quote)
                quote = 0;
        }
        else if (*s == '\'' || *s == '"')
            quote = *s;
        else if (*s == ';')
            comment = TRUE;
        else if (*s == '\\' && s[1] == '.' && isalpha((unsigned char)s[2]))
        {
            // a symbol that is different in each call
            for (s += 2; *s == '_' || isalnum((unsigned char)*s); s++)
                add_text(&text, s, 1);
            add_text(&text, unique, strlen(unique));
            s--;
            continue;
        }
        else if (*s == '\\' && isalnum((unsigned char)s[1]))
        {
            int n = isdigit((unsigned char)s[1]) ? s[1] - '0' : toupper((unsigned char)s[1]) - 'A' + 10;

            // leave it if there is no such argument. That is an error, unless
            // it is skipped by conditional assembly
            if (n < count)
            {
                add_text(&text, args[n], strlen(args[n]));
                s++;
                continue;
            }
        }
        add_text(&text, s, 1);
    }

    set_narg(count);
    push_macro(macro, text.text);
}

//---------------------------------------------
// free the names of files
//---------------------------------------------
void cleanup_names()
{
    while (names)
    {
        Name *next = names->next;

        free(names->text);
        free(names);
        names = next;
    }
}

//---------------------------------------------
// free all the macros
//---------------------------------------------
void cleanup_macros()
{
    while (macros)
    {
        Macro *next = macros->next;

        free(macros->name);
        free(macros->text);
        free(macros);
        macros = next;
    }

    while (macro_call_list)
    {
        MacroCall *next = macro_call_list->next;

        free(macro_call_list);
        macro_call_list = next;
    }
}

//------------------------
// lexical analyzer
//------------------------
static int next_token(void)
{
    int c;

    if (condition_false)
    {
        condition_false = FALSE;
        skip_conditional();
    }

yylex01:
    // skip leading whitespace
    while ((c = getch()) == ' ' || c == '\t' || c == '\r');

    // remember where this token starts
    yylloc.first_line = CURRENT_NODE.listing_line;

    // an IF ends with its line
    if (condition_line && (c == '\n' || c == EOF))
    {
        condition_line = FALSE;
        ungetch(c);
        return EOL;
    }

    // see if input is empty
    if (c == EOF)
    {
        while (current_conditional())
        {
            fprintf(stderr, "ERROR: IF without ENDIF in file '%s' line %d\n", CURRENT_FILE, current_conditional()->lineno);
            show_macro_calls(current_position());
            err_count++;
            conditional_count--;
        }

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
        char buf[BUF_SIZE];

        getWord(c, buf, sizeof(buf));

        int token = isToken(buf);
        switch (token)
        {
        case FALSE:
            break;
        case ELSE:
        case ENDIF:
            conditional_token(token);
            goto yylex01;
        case IF:
        case IFDEF:
        case IFNDEF:
            conditional_token(token);
            return token;
        case MACRO:
            if (last_token == ID)
                read_macro(symbols[yylval.symbol].name);
            else
            {
                yyerror("MACRO requires a name that is not a reserved word");
                token_reported = TRUE;
                read_macro("");
            }
            return token;
        case ENDM:
            yyerror("ENDM without MACRO");
            goto yylex01;
        default:
            return token;
        }

        // a macro is called where an instruction could be, elsewhere
        // this is a symbol with the same name
        if (!CURRENT_NODE.line_used || last_token == ':')
        {
            const Macro *macro = find_macro(buf);

            // or a label
            c = getch();
            ungetch(c);

            if (macro && c != ':')
            {
                CURRENT_NODE.line_used = TRUE;
                call_macro(macro);
                last_token = 0;
                goto yylex01;
            }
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
        next_line();
        CURRENT_NODE.line_used = FALSE;
        goto yylex01;
    }

    if (c == '\\' && CURRENT_NODE.text)
    {
        yyerror("not enough macro arguments");
        token_reported = TRUE;
    }

    // return single character tokens
    return c;
}

int yylex()
{
    reading_token = TRUE;
    token_reported = FALSE;
    last_token = next_token();
    reading_token = FALSE;

    token_count++;
    previous_symbol = token_starts_line ? last_token_symbol : -1;
    last_token_symbol = last_token == ID ? yylval.symbol : -1;
    token_position[2] = token_position[1];
    token_position[1] = token_position[0];
    token_position[0] = current_position();
    token_starts_line = !CURRENT_NODE.line_used;
    CURRENT_NODE.line_used = TRUE;

    if (statement_starts)
        statement_symbol = last_token_symbol;
    statement_starts = FALSE;

    // is this token the end of an operand? Then a '+' or '-' is an
    // operator, otherwise it may be the sign of a number
    switch (last_token)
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
    return last_token;
}

//---------------------------------------------
// where to report an error. The parser may
// have read the token after the one it is about
//---------------------------------------------
Position error_position(void)
{
    if (reading_token || file_stack_ptr == 0)
        return current_position();

    return token_position[yychar != YYEMPTY];
}

//---------------------------------------------
// the current statement is complete, although
// the first token of the next may be read
//---------------------------------------------
void mark_statement_end(void)
{
    if (yychar == YYEMPTY)
    {
        statement_end = token_count;
        statement_starts = TRUE;
    }
    else
    {
        statement_end = token_count - 1;
        statement_symbol = last_token_symbol;
    }
}

//---------------------------------------------
// does the last token, which caused a syntax
// error, follow a statement that is incomplete?
// Otherwise that token is the problem
//---------------------------------------------
static int statement_incomplete(void)
{
    return token_count - 1 > statement_end && (token_starts_line || last_token == DONE);
}

//---------------------------------------------
// was the name of a symbol that is defined on
// this line taken as the operand of an
// incomplete statement before it? These are
// never errors after the start of a statement
//---------------------------------------------
static int definition_follows(void)
{
    return previous_symbol >= 0 &&
        (last_token == ':' || last_token == EQU || last_token == SET || last_token == MACRO);
}

//---------------------------------------------
// report a syntax error
//---------------------------------------------
void syntax_error(void)
{
    Position p = token_position[definition_follows() ? 2 : statement_incomplete()];

    if (token_reported)
        return;

    // just a name, then something else
    if (statement_symbol >= 0 && token_count - statement_end == 2)
        fprintf(stderr, "ERROR: '%s' is not an instruction or macro, and a label needs a ':' in file '%s' near line %d\n",
            symbols[statement_symbol].name, p.filename, p.lineno);
    else
        fprintf(stderr, "ERROR: 'syntax error' in file '%s' near line %d\n", p.filename, p.lineno);
    show_macro_calls(p);
    err_count++;
}

//---------------------------------------------
// continue after a syntax error, at the next
// line. Returns TRUE if the last token is not
// a part of it
//---------------------------------------------
int recover_from_error(void)
{
    // don't also report that the symbol is undefined
    if (statement_symbol >= 0 && token_count - 1 > statement_end)
        symbols[statement_symbol].bad_definition = TRUE;

    // forget what this statement has generated
    addr = statement_addr;
    fixup_count = statement_fixups;
    fixup_pending_index = FP_NONE;
    inst_ptr = 0;
    pcr_operand_size = 0;
    statement_type = LISTING_CODE;

    if (definition_follows())
    {
        // the parser may have completed the statement with that name
        if (statement_end == token_count - 1 && previous_section == current_section)
        {
            addr = statement_addr = previous_addr;
            fixup_count = statement_fixups = previous_fixups;
        }

        if (last_token == ':')
        {
            // continue after the label
            define_symbol(previous_symbol, ST_LABEL, expr_here());
            return TRUE;
        }
        if (last_token != MACRO)
            symbols[previous_symbol].bad_definition = TRUE;
    }

    // does the last token start the next line?
    if (statement_incomplete() || last_token == DONE)
        return FALSE;

    // the rest of an IF is skipped, as if it is false
    if (condition_line || last_token == EOL)
    {
        condition_line = FALSE;
        condition_false = TRUE;
    }

    skipToEOL();
    after_operand = FALSE;
    last_token = 0;
    return TRUE;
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

    // write_output() checks for errors
    fwrite(&pre, sizeof(pre), 1, fout);
    fwrite(code, 1, addr, fout);
    fwrite(&post, sizeof(post), 1, fout);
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
        fprintf(stderr, "ERROR: cannot create object file\n");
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

        if (s->exported && s->type == ST_UNDEF)
        {
            if (s->bad_definition)
                continue;

            fprintf(stderr, "ERROR: exported symbol '%s' is not defined\n", s->name);
            err_count++;
        }
        else if (!s->imported && (s->exported || s->type == ST_LABEL))
            add_object_symbol(s);
    }
}

//------------------------
// write the output file,
// returns FALSE if it fails
//------------------------
int write_output(const char *infile)
{
    Block block = { code, addr, origin_addr };

    fout = fopen(g_szOutputFilename, "wb");
    if (!fout)
    {
        fprintf(stderr, "ERROR: cannot open output file '%s' for writing\n", g_szOutputFilename);
        err_count++;
        return FALSE;
    }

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

    // don't leave an incomplete file
    int failed = ferror(fout);
    if (fclose(fout) != 0 || failed || err_count)
    {
        fprintf(stderr, "ERROR: failed to write output file '%s'\n", g_szOutputFilename);
        err_count++;
        remove(g_szOutputFilename);
        return FALSE;
    }
    return TRUE;
}

//------------------------
// write listing and symbols
//------------------------
void write_listing()
{
    FILE *f = fopen(g_szListingFilename, "wb");
    if (!f)
    {
        fprintf(stderr, "ERROR: cannot open listing file '%s' for writing\n", g_szListingFilename);
        err_count++;
        return;
    }

    listing_write(f, origin_addr);

    // alpha sort symbols
    qsort(symbols, symbol_count, sizeof(Symbol_t), compare_fn);

    fputs("\nSymbols:\n", f);
    for (int i = 0; i < symbol_count; i++)
    {
        const Symbol_t *s = &symbols[i];

        if (s->imported)
            fprintf(f, "----   import  %s\n", s->name);
        else if (s->type != ST_UNDEF)
            fprintf(f, "%04X%c  %-6s  %s\n", s->value & 0xFFFF, section_letter(s->section),
                s->type == ST_LABEL ? "label" : s->type == ST_EQU ? "equ" : "set", s->name);
    }

    int failed = ferror(f);
    if (fclose(f) != 0 || failed)
    {
        fprintf(stderr, "ERROR: failed to write listing file '%s'\n", g_szListingFilename);
        err_count++;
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
    puts("-D name[=value]\tdefine a symbol, as 1 if there is no value");
    puts("-l file\twrite a listing file");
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

    if (yyin == stdin)
        push_file("stdin", stdin);
    else
    {
        if (!argv[iFirstArg])
        {
            fprintf(stderr, "ERROR: no input file\n");
            return 1;
        }
        if (!push_file(argv[iFirstArg], fopen(argv[iFirstArg], "rt")))
            return 1;
        snprintf(infile, sizeof(infile) - 1, "%s", argv[iFirstArg]);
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

    // keep the previous output file if there were errors
    if (0 == err_count && write_output(infile))
        printf("%s assembled %d bytes, %d total lines of code to '%s'\n\n", APP_NAME, text_size + data_size, lineno, g_szOutputFilename);

    if (g_szListingFilename)
        write_listing();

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
    listing_free();
    cleanup_macros();
    cleanup_names();
    aout_free(object_file);

    // return err count for make/test purposes. Larger exit codes don't
    // work, 256 would be success
    return err_count > 255 ? 255 : err_count;
}

