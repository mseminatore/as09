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
