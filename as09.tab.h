/* A Bison parser, made by GNU Bison 2.3.  */

/* Skeleton interface for Bison's Yacc-like parsers in C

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

/* Tokens.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
   /* Put the tokens into the symbol table, so that GDB and other debuggers
      know about them.  */
   enum yytokentype {
     BYTE_PART = 258,
     NEGATE = 259,
     EQU = 260,
     INCLUDE = 261,
     SET = 262,
     ID = 263,
     STRING = 264,
     CHAR = 265,
     ABX = 266,
     ASLA = 267,
     ASLB = 268,
     ASRA = 269,
     ASRB = 270,
     CLRA = 271,
     CLRB = 272,
     COMA = 273,
     COMB = 274,
     CWAI = 275,
     DAA = 276,
     DECA = 277,
     DECB = 278,
     INCA = 279,
     INCB = 280,
     LSLA = 281,
     LSLB = 282,
     LSRA = 283,
     LSRB = 284,
     MUL = 285,
     NEGA = 286,
     NEGB = 287,
     NOP = 288,
     ROLA = 289,
     ROLB = 290,
     RORA = 291,
     RORB = 292,
     RTI = 293,
     RTS = 294,
     SEX = 295,
     SWI = 296,
     SWI2 = 297,
     SWI3 = 298,
     SYNC = 299,
     TSTA = 300,
     TSTB = 301,
     TST = 302,
     ADCA = 303,
     ADCB = 304,
     ADDA = 305,
     ADDB = 306,
     ADDD = 307,
     ANDA = 308,
     ANDB = 309,
     ANDCC = 310,
     ASL = 311,
     ASR = 312,
     BCC = 313,
     BCS = 314,
     BEQ = 315,
     BGE = 316,
     BGT = 317,
     BHI = 318,
     BHS = 319,
     BITA = 320,
     BITB = 321,
     BLE = 322,
     BLO = 323,
     BLS = 324,
     BLT = 325,
     BMI = 326,
     BNE = 327,
     BPL = 328,
     BRA = 329,
     BRN = 330,
     BSR = 331,
     BVC = 332,
     BVS = 333,
     CLR = 334,
     CMPA = 335,
     CMPB = 336,
     CMPD = 337,
     CMPS = 338,
     CMPU = 339,
     CMPX = 340,
     CMPY = 341,
     COM = 342,
     DEC = 343,
     EORA = 344,
     EORB = 345,
     EXG = 346,
     INC = 347,
     JMP = 348,
     JSR = 349,
     TFR = 350,
     LBCC = 351,
     LBCS = 352,
     LBEQ = 353,
     LBGE = 354,
     LBGT = 355,
     LBHI = 356,
     LBHS = 357,
     LBLE = 358,
     LBLO = 359,
     LBLS = 360,
     LBLT = 361,
     LBMI = 362,
     LBNE = 363,
     LBPL = 364,
     LBRA = 365,
     LBRN = 366,
     LBSR = 367,
     LBVC = 368,
     LBVS = 369,
     LDA = 370,
     LDB = 371,
     LDD = 372,
     LDS = 373,
     LDU = 374,
     LDX = 375,
     LDY = 376,
     LEAX = 377,
     LEAY = 378,
     LEAS = 379,
     LEAU = 380,
     LSL = 381,
     LSR = 382,
     NEG = 383,
     ORA = 384,
     ORB = 385,
     ORCC = 386,
     PSHS = 387,
     PSHU = 388,
     PULS = 389,
     PULU = 390,
     SBCA = 391,
     SBCB = 392,
     ROL = 393,
     ROR = 394,
     STA = 395,
     STB = 396,
     STD = 397,
     STX = 398,
     STY = 399,
     STS = 400,
     STU = 401,
     SUBA = 402,
     SUBB = 403,
     SUBD = 404,
     NUMBER = 405,
     A = 406,
     B = 407,
     D = 408,
     X = 409,
     Y = 410,
     U = 411,
     S = 412,
     PC = 413,
     CC = 414,
     DP = 415,
     PCR = 416,
     SETDP = 417,
     ORG = 418,
     FCB = 419,
     FDB = 420,
     FCC = 421,
     RMB = 422,
     END = 423,
     FCZ = 424,
     IMPORT = 425,
     EXPORT = 426,
     SECTION = 427,
     IF = 428,
     IFEQ = 429,
     IFGT = 430,
     IFGE = 431,
     IFLT = 432,
     IFLE = 433,
     IFDEF = 434,
     IFNDEF = 435,
     EOL = 436,
     ELSE = 437,
     ENDIF = 438,
     ENDM = 439,
     MACRO = 440,
     SETC = 441,
     CLRC = 442,
     SETZ = 443,
     CLRZ = 444,
     CLRD = 445,
     ASLD = 446,
     ASRD = 447
   };
#endif
/* Tokens.  */
#define BYTE_PART 258
#define NEGATE 259
#define EQU 260
#define INCLUDE 261
#define SET 262
#define ID 263
#define STRING 264
#define CHAR 265
#define ABX 266
#define ASLA 267
#define ASLB 268
#define ASRA 269
#define ASRB 270
#define CLRA 271
#define CLRB 272
#define COMA 273
#define COMB 274
#define CWAI 275
#define DAA 276
#define DECA 277
#define DECB 278
#define INCA 279
#define INCB 280
#define LSLA 281
#define LSLB 282
#define LSRA 283
#define LSRB 284
#define MUL 285
#define NEGA 286
#define NEGB 287
#define NOP 288
#define ROLA 289
#define ROLB 290
#define RORA 291
#define RORB 292
#define RTI 293
#define RTS 294
#define SEX 295
#define SWI 296
#define SWI2 297
#define SWI3 298
#define SYNC 299
#define TSTA 300
#define TSTB 301
#define TST 302
#define ADCA 303
#define ADCB 304
#define ADDA 305
#define ADDB 306
#define ADDD 307
#define ANDA 308
#define ANDB 309
#define ANDCC 310
#define ASL 311
#define ASR 312
#define BCC 313
#define BCS 314
#define BEQ 315
#define BGE 316
#define BGT 317
#define BHI 318
#define BHS 319
#define BITA 320
#define BITB 321
#define BLE 322
#define BLO 323
#define BLS 324
#define BLT 325
#define BMI 326
#define BNE 327
#define BPL 328
#define BRA 329
#define BRN 330
#define BSR 331
#define BVC 332
#define BVS 333
#define CLR 334
#define CMPA 335
#define CMPB 336
#define CMPD 337
#define CMPS 338
#define CMPU 339
#define CMPX 340
#define CMPY 341
#define COM 342
#define DEC 343
#define EORA 344
#define EORB 345
#define EXG 346
#define INC 347
#define JMP 348
#define JSR 349
#define TFR 350
#define LBCC 351
#define LBCS 352
#define LBEQ 353
#define LBGE 354
#define LBGT 355
#define LBHI 356
#define LBHS 357
#define LBLE 358
#define LBLO 359
#define LBLS 360
#define LBLT 361
#define LBMI 362
#define LBNE 363
#define LBPL 364
#define LBRA 365
#define LBRN 366
#define LBSR 367
#define LBVC 368
#define LBVS 369
#define LDA 370
#define LDB 371
#define LDD 372
#define LDS 373
#define LDU 374
#define LDX 375
#define LDY 376
#define LEAX 377
#define LEAY 378
#define LEAS 379
#define LEAU 380
#define LSL 381
#define LSR 382
#define NEG 383
#define ORA 384
#define ORB 385
#define ORCC 386
#define PSHS 387
#define PSHU 388
#define PULS 389
#define PULU 390
#define SBCA 391
#define SBCB 392
#define ROL 393
#define ROR 394
#define STA 395
#define STB 396
#define STD 397
#define STX 398
#define STY 399
#define STS 400
#define STU 401
#define SUBA 402
#define SUBB 403
#define SUBD 404
#define NUMBER 405
#define A 406
#define B 407
#define D 408
#define X 409
#define Y 410
#define U 411
#define S 412
#define PC 413
#define CC 414
#define DP 415
#define PCR 416
#define SETDP 417
#define ORG 418
#define FCB 419
#define FDB 420
#define FCC 421
#define RMB 422
#define END 423
#define FCZ 424
#define IMPORT 425
#define EXPORT 426
#define SECTION 427
#define IF 428
#define IFEQ 429
#define IFGT 430
#define IFGE 431
#define IFLT 432
#define IFLE 433
#define IFDEF 434
#define IFNDEF 435
#define EOL 436
#define ELSE 437
#define ENDIF 438
#define ENDM 439
#define MACRO 440
#define SETC 441
#define CLRC 442
#define SETZ 443
#define CLRZ 444
#define CLRD 445
#define ASLD 446
#define ASRD 447




#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef union YYSTYPE

{
    int ival;
    int symbol;
    char *lexeme;
    Expr expr;
}
/* Line 1529 of yacc.c.  */

	YYSTYPE;
# define yystype YYSTYPE /* obsolescent; will be withdrawn */
# define YYSTYPE_IS_DECLARED 1
# define YYSTYPE_IS_TRIVIAL 1
#endif

extern YYSTYPE yylval;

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

extern YYLTYPE yylloc;
