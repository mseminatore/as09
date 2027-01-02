//================================================================================
// as09 - an MC6809E cross-assember
//
// See LICENSE file for usage rights and obligations
//================================================================================

%{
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
int origin_addr = 0;                // add this to addr to get the address. Can be negative
int start_set = FALSE;              // did END give the start address?

// one for each ORG that has anything after it
Region regions[MAX_REGIONS];
int region_count = 1;               // the first is for code before any ORG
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

// nothing is read after the line with END
enum { END_NONE, END_LINE, END_DONE } end_state = END_NONE;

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

    if (addr >= MAX_CODE || addr + origin_addr > 0xFFFF)
    {
        if (!code_overflow)
            yyerror(addr >= MAX_CODE ? "program too large" : "program continues past address $FFFF");
        code_overflow = TRUE;
        return;
    }

    code[addr] = v;
    addr++;
    regions[region_count - 1].has_code = TRUE;
}

//----------------------------------------------
// reserve space
//----------------------------------------------
void reserve(int count)
{
    int limit = code ? MAX_CODE : 0xFFFF;

    if (limit > 0x10000 - origin_addr)
        limit = 0x10000 - origin_addr;
    if (count < 0 || count > limit - addr)
        yyerror("invalid size");
    else
        addr += count;
    statement_type = LISTING_ADDRESS;
}

//----------------------------------------------
// ORG, continue at another address
//----------------------------------------------
void set_origin(Expr e)
{
    if (g_bObject)
    {
        yyerror("ORG not allowed in object file");
        return;
    }

    int address = expr_const_value(e);
    if (e.sym != SYM_NONE)
        return;
    if (address < 0 || address > 0xFFFF)
    {
        yyerror("invalid address");
        return;
    }

    // start another region, unless there is nothing in this one or
    // it continues at the same address
    if (address != addr + origin_addr && addr != regions[region_count - 1].start)
    {
        if (region_count >= MAX_REGIONS)
        {
            yyerror("too many ORGs");
            return;
        }
        region_count++;
    }

    Region *region = &regions[region_count - 1];
    if (address != addr + origin_addr || region->start == addr)
    {
        region->start = addr;
        region->position = error_position();
        region->origin = origin_addr = address - addr;
        code_overflow = FALSE;
    }
    LOG("ORG set to $%04X\n", address);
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
            listing_add_statement(line, LISTING_ADDRESS, section_letter(current_section), statement_addr + origin_addr, NULL, 0);
        else if (addr != statement_addr)
            listing_add_statement(line, LISTING_CODE, section_letter(current_section), statement_addr + origin_addr, code + statement_addr, addr - statement_addr);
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
    int rel_offset = (int16_t)(dest_addr - (addr + origin_addr));     // addresses wrap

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

%}

%union 
{
    int ival;
    int symbol;
    char *lexeme;
    Expr expr;
}

/* first_line is the line in the listing, if there is one */
%locations
%destructor { free($$); } STRING

%nonassoc BYTE_PART
/* the same order as C, lowest first */
%left '|'
%left '&'
%left '+' '-'
%left '*' '/'
%right '~' NEGATE   /* NEGATE is a minus before an operand */

%token EQU INCLUDE SET
%token <symbol> ID
%token <lexeme> STRING
%token <ival> CHAR
%token <ival> ABX ASLA ASLB ASRA ASRB CLRA CLRB COMA COMB CWAI DAA DECA DECB INCA INCB LSLA LSLB LSRA LSRB
%token <ival> MUL NEGA NEGB NOP ROLA ROLB RORA RORB RTI RTS SEX SWI SWI2 SWI3 SYNC TSTA TSTB TST
%token <ival> ADCA ADCB ADDA ADDB ADDD ANDA ANDB ANDCC ASL ASR BCC BCS BEQ BGE BGT BHI BHS BITA BITB BLE
%token <ival> BLO BLS BLT BMI BNE BPL BRA BRN BSR BVC BVS CLR CMPA CMPB CMPD CMPS CMPU CMPX CMPY COM
%token <ival> DEC EORA EORB EXG INC JMP JSR TFR
%token <ival> LBCC LBCS LBEQ LBGE LBGT LBHI LBHS LBLE LBLO LBLS LBLT LBMI LBNE LBPL LBRA LBRN LBSR LBVC LBVS
%token <ival> LDA LDB LDD LDS LDU LDX LDY LEAX LEAY LEAS LEAU LSL LSR NEG ORA ORB ORCC PSHS PSHU PULS PULU
%token <ival> SBCA SBCB ROL ROR STA STB STD STX STY STS STU SUBA SUBB SUBD
%token <ival> NUMBER A B D X Y U S PC CC DP PCR
%token <ival> SETDP ORG FCB FDB FCC RMB END FCZ
%token IMPORT EXPORT SECTION
%token IF IFEQ IFGT IFGE IFLT IFLE IFDEF IFNDEF EOL
%token ELSE ENDIF ENDM /* handled by the lexer */
%token MACRO
%token <ival> SETC CLRC SETZ CLRZ CLRD ASLD ASRD

%type <ival> register index_register accumulator op8 op16 push_registers push_register
%type <ival> direct_indexed_extended indexed
%type <expr> imm8 imm16 byte_expr word_expr part_expr word_or_part

%%

file: lines end
    ;

end:
    | END
    | END ID    { if (symbols[$2].bad_definition) ; else if (symbols[$2].type != ST_LABEL) yyerror("undefined label"); else if (g_bObject && symbols[$2].section != SYM_TEXT) yyerror("entry point must be in the TEXT section"); symbols[$2].refd++; start_addr = symbols[$2].value; start_set = TRUE; LOG("start addr set to '%s' ($%04X)\n", symbols[$2].name, start_addr);}
    ;

lines:
    | lines line        { yyerrok; end_statement(@2.first_line); }
    | lines error       { if (recover_from_error()) yyclearin; end_statement(LISTING_NO_LINE); yyerrok; }
    ;

line: label
    | instruction       { fixup_pending_index = FP_NONE; pcr_operand_size = 0; }
    | ID EQU word_expr  { define_symbol($1, ST_EQU, $3); }
    | ID SET word_expr  { define_symbol($1, ST_SET, $3); }
    | IMPORT imports
    | EXPORT exports
    | SECTION ID        { select_section(symbols[$2].name); }
    | INCLUDE STRING    { include_file($2); free($2); }
    | IF word_expr EOL      { set_condition($2, IF); }
    | IFEQ word_expr EOL    { set_condition($2, IFEQ); }
    | IFGT word_expr EOL    { set_condition($2, IFGT); }
    | IFGE word_expr EOL    { set_condition($2, IFGE); }
    | IFLT word_expr EOL    { set_condition($2, IFLT); }
    | IFLE word_expr EOL    { set_condition($2, IFLE); }
    | ID MACRO          /* the lexer reads the definition */
    | IFDEF ID EOL      { condition_false = !is_defined($2); }
    | IFNDEF ID EOL     { condition_false = is_defined($2); }
    ;

imports: ID             { import_symbol($1); }
    | imports ',' ID    { import_symbol($3); }
    ;

exports: ID             { export_symbol($1); }
    | exports ',' ID    { export_symbol($3); }
    ;

label: ID ':'   { define_symbol($1, ST_LABEL, expr_here()); }
    ;

byte_expr: imm8
    | byte_expr '+' byte_expr   { $$ = expr_binary($1, '+', $3); }
    | byte_expr '-' byte_expr   { $$ = expr_binary($1, '-', $3); }
    | byte_expr '*' byte_expr   { $$ = expr_binary($1, '*', $3); }
    | byte_expr '/' byte_expr   { $$ = expr_binary($1, '/', $3); }
    | byte_expr '&' byte_expr   { $$ = expr_binary($1, '&', $3); }
    | byte_expr '|' byte_expr   { $$ = expr_binary($1, '|', $3); }
    | '~' byte_expr             { $$ = expr_not($2); }
    | '-' byte_expr %prec NEGATE { $$ = expr_negate($2); }
    | '(' byte_expr ')'         { $$ = $2; }
    | '*'                       { $$ = expr_here(); }
    | part_expr
    ;

part_expr: '<' word_expr %prec BYTE_PART    { $$ = expr_part($2, PART_LOW); }
    | '>' word_expr %prec BYTE_PART         { $$ = expr_part($2, PART_HIGH); }
    ;

word_or_part: word_expr
    | part_expr
    ;

word_expr: imm16
    | '*'                       { $$ = expr_here(); }
    | word_expr '+' word_expr   { $$ = expr_binary($1, '+', $3); }
    | word_expr '-' word_expr   { $$ = expr_binary($1, '-', $3); }
    | word_expr '*' word_expr   { $$ = expr_binary($1, '*', $3); }
    | word_expr '/' word_expr   { $$ = expr_binary($1, '/', $3); }
    | word_expr '&' word_expr   { $$ = expr_binary($1, '&', $3); }
    | word_expr '|' word_expr   { $$ = expr_binary($1, '|', $3); }
    | '~' word_expr             { $$ = expr_not($2); }
    | '-' word_expr %prec NEGATE { $$ = expr_negate($2); }
    | '(' word_expr ')'         { $$ = $2; }
    ;

imm8: NUMBER    { $$ = expr_const($1); $$.literal = TRUE; }
    | CHAR      { $$ = expr_const($1); }
    | ID        { $$ = expr_symbol($1); }
    ;

imm16: NUMBER   { $$ = expr_const($1); }
    | ID        { $$ = expr_symbol($1); }
    ;

op8: '#' byte_expr                      { emit_buf(expr_byte_operand($2)); $$ = AM_IMM; }
    | direct_indexed_extended
    ;

op16: '#' word_or_part                  { emit_buf_word(expr_operand($2, FIXUP_IMM16)); $$ = AM_IMM; }
    | direct_indexed_extended
    ;

direct_indexed_extended: word_expr      { if ($1.sym == SYM_NONE && direct_page_addr == HIBYTE($1.value)) { emit_buf(LOBYTE($1.value)); $$ = AM_DIRECT; } else { emit_buf_word(expr_operand($1, FIXUP_IMM16)); $$ = AM_EXTENDED; } }
    | '>' word_expr                     { emit_buf_word(expr_operand($2, FIXUP_IMM16)); $$ = AM_EXTENDED; }
    | '<' word_expr                     { $$ = AM_DIRECT; if ($2.sym == SYM_NONE && HIBYTE($2.value) == direct_page_addr) emit_buf(LOBYTE($2.value)); else yyerror("Direct page mismatch"); }
    | '[' word_expr ']'                 { emit_buf(0x9F); emit_buf_word(expr_operand($2, FIXUP_IMM16)); adjust_fixup(FIXUP_NOCHANGE, 1); $$ = AM_INDEXED; }
    | indexed
    ;

indexed: ',' index_register                 { emit_buf(0x84 | ($2 << 5)); $$ = AM_INDEXED; }
    | '[' ',' index_register ']'            { emit_buf(0x94 | ($3 << 5)); $$ = AM_INDEXED; }
    | word_expr ',' index_register              { index_offset($1, $3, FALSE); $$ = AM_INDEXED; }
    | '[' word_expr ',' index_register ']'      { index_offset($2, $4, TRUE); $$ = AM_INDEXED; }
    | accumulator ',' index_register        { accumulator_offset_direct($1, $3); $$ = AM_INDEXED; }
    | '[' accumulator ',' index_register ']'    { accumulator_offset_indirect($2, $4); $$ = AM_INDEXED; }
    | ',' index_register '+'                { emit_buf(0x80 | ($2 << 5)); $$ = AM_INDEXED; }
    | ',' index_register '+' '+'            { emit_buf(0x81 | ($2 << 5)); $$ = AM_INDEXED; }
    | ',' '-' index_register                { emit_buf(0x82 | ($3 << 5)); $$ = AM_INDEXED; }
    | ',' '-' '-' index_register            { emit_buf(0x83 | ($4 << 5)); $$ = AM_INDEXED; }
    | '[' ',' '-' '-' index_register ']'    { emit_buf(0x93 | ($5 << 5)); $$ = AM_INDEXED; }
    | '[' ',' index_register '+' '+' ']'    { emit_buf(0x91 | ($3 << 5)); $$ = AM_INDEXED; }
    | word_expr ',' PCR                         { pcr_offset($1, FALSE); $$ = AM_INDEXED; }
    | '[' word_expr ',' PCR ']'                 { pcr_offset($2, TRUE); $$ = AM_INDEXED; }
    ;

instruction: ABX    { emit(0x3A); }
    | ASLA          { emit(0x48); }
    | ASLB          { emit(0x58); }
    | ASLD          { emit(0x58); emit(0x49); }
    | ASRA          { emit(0x47); }
    | ASRB          { emit(0x57); }
    | ASRD          { emit(0x47); emit(0x56); }
    | CLRA          { emit(0x4F); }
    | CLRB          { emit(0x5F); }
    | CLRD          { emit(0x4F); emit(0x5F); }
    | COMA          { emit(0x43); }
    | COMB          { emit(0x53); }
    | DAA           { emit(0x19); }
    | DECA          { emit(0x4A); }
    | DECB          { emit(0x5A); }
    | INCA          { emit(0x4C); }
    | INCB          { emit(0x5C); }
    | LSLA          { emit(0x48); }
    | LSLB          { emit(0x58); }
    | LSRA          { emit(0x44); }
    | LSRB          { emit(0x54); }
    | MUL           { emit(0x3D); }
    | NEGA          { emit(0x40); }
    | NEGB          { emit(0x50); }
    | NOP           { emit(0x12); }
    | ROLA          { emit(0x49); }
    | ROLB          { emit(0x59); }
    | RORA          { emit(0x46); }
    | RORB          { emit(0x56); }
    | RTI           { emit(0x3B); }
    | RTS           { emit(0x39); }
    | SEX           { emit(0x1D); }
    | SWI           { emit(0x3F); }
    | SWI2          { emit(0x10); emit(0x3F); }
    | SWI3          { emit(0x11); emit(0x3F); }
    | SYNC          { emit(0x13); }
    | TSTA          { emit(0x4D); }
    | TSTB          { emit(0x5D); }

    | ADCA op8  { emit(opcodes[OP_ADCA].ops[$2]); write_inb(); }
    | ADCB op8  { emit(opcodes[OP_ADCB].ops[$2]); write_inb(); }
    | ADDA op8  { emit(opcodes[OP_ADDA].ops[$2]); write_inb(); }
    | ADDB op8  { emit(opcodes[OP_ADDB].ops[$2]); write_inb(); }
    | ADDD op16 { emit(opcodes[OP_ADDD].ops[$2]); write_inb(); }
    | ANDA op8  { emit(opcodes[OP_ANDA].ops[$2]); write_inb(); }
    | ANDB op8  { emit(opcodes[OP_ANDB].ops[$2]); write_inb(); }
    | ANDCC '#' byte_expr { int v = expr_byte_operand($3); emit(0x1C); emit(LOBYTE(v)); }
    | CLRC      { emit(0x1C); emit(0xFE); }
    | CLRZ      { emit(0x1C); emit(0xFB); }
    | ASL direct_indexed_extended   { emit(opcodes[OP_ASL].ops[$2]); write_inb(); }
    | ASR direct_indexed_extended   { emit(opcodes[OP_ASR].ops[$2]); write_inb(); }
    | BITA op8  { emit(opcodes[OP_BITA].ops[$2]); write_inb(); }
    | BITB op8  { emit(opcodes[OP_BITB].ops[$2]); write_inb(); }
    | BCC imm16  { rel_branch(BR_SHORT, 0x24, $2); }
    | BCS imm16  { rel_branch(BR_SHORT, 0x25, $2); }
    | BEQ imm16  { rel_branch(BR_SHORT, 0x27, $2); }
    | BGE imm16  { rel_branch(BR_SHORT, 0x2C, $2); }
    | BGT imm16  { rel_branch(BR_SHORT, 0x2E, $2); }
    | BHI imm16  { rel_branch(BR_SHORT, 0x22, $2); }
    | BHS imm16  { rel_branch(BR_SHORT, 0x24, $2); }
    | BLE imm16  { rel_branch(BR_SHORT, 0x2F, $2); }
    | BLO imm16  { rel_branch(BR_SHORT, 0x25, $2); }
    | BLS imm16  { rel_branch(BR_SHORT, 0x23, $2); }
    | BLT imm16  { rel_branch(BR_SHORT, 0x2D, $2); }
    | BMI imm16  { rel_branch(BR_SHORT, 0x2B, $2); }
    | BNE imm16  { rel_branch(BR_SHORT, 0x26, $2); }
    | BPL imm16  { rel_branch(BR_SHORT, 0x2A, $2); }
    | BRA imm16  { rel_branch(BR_SHORT, 0x20, $2); }
    | BRN imm16  { rel_branch(BR_SHORT, 0x21, $2); }
    | BSR imm16  { rel_branch(BR_SHORT, 0x8D, $2); }
    | BVC imm16  { rel_branch(BR_SHORT, 0x28, $2); }
    | BVS imm16  { rel_branch(BR_SHORT, 0x29, $2); }
    | CLR direct_indexed_extended   { emit(opcodes[OP_CLR].ops[$2]); write_inb(); }
    | CMPA op8  { emit(opcodes[OP_CMPA].ops[$2]); write_inb(); }
    | CMPB op8  { emit(opcodes[OP_CMPB].ops[$2]); write_inb(); }
    | CMPD op16 { emit(0x10); emit(opcodes[OP_CMPD].ops[$2]); write_inb(); prefixed_operand(); }
    | CMPS op16 { emit(0x11); emit(opcodes[OP_CMPS].ops[$2]); write_inb(); prefixed_operand(); }
    | CMPU op16 { emit(0x11); emit(opcodes[OP_CMPD].ops[$2]); write_inb(); prefixed_operand(); }
    | CMPX op16 { emit(opcodes[OP_CMPS].ops[$2]); write_inb(); }
    | CMPY op16 { emit(0x10); emit(opcodes[OP_CMPS].ops[$2]); write_inb(); prefixed_operand(); }
    | COM direct_indexed_extended   { emit(opcodes[OP_COM].ops[$2]); write_inb(); }
    | CWAI op8  { emit(0x3C); write_inb(); }
    | DEC direct_indexed_extended   { emit(opcodes[OP_DEC].ops[$2]); write_inb(); }
    | EORA op8  { emit(opcodes[OP_EORA].ops[$2]); write_inb(); }
    | EORB op8  { emit(opcodes[OP_EORB].ops[$2]); write_inb(); }
    | EXG register ',' register { emit(0x1E); emit(($2 << 4) | $4); }
    | INC direct_indexed_extended   { emit(opcodes[OP_INC].ops[$2]); write_inb(); }
    | JMP direct_indexed_extended   { emit(opcodes[OP_JMP].ops[$2]); write_inb(); }
    | JSR direct_indexed_extended   { emit(opcodes[OP_JSR].ops[$2]); write_inb(); }
    | LBCC imm16    { rel_branch(BR_LONG, 0x24, $2); }
    | LBCS imm16    { rel_branch(BR_LONG, 0x25, $2); }
    | LBEQ imm16    { rel_branch(BR_LONG, 0x27, $2); }
    | LBGE imm16    { rel_branch(BR_LONG, 0x2C, $2); }
    | LBGT imm16    { rel_branch(BR_LONG, 0x2E, $2); }
    | LBHI imm16    { rel_branch(BR_LONG, 0x22, $2); }
    | LBHS imm16    { rel_branch(BR_LONG, 0x24, $2); }
    | LBLE imm16    { rel_branch(BR_LONG, 0x2F, $2); }
    | LBLO imm16    { rel_branch(BR_LONG, 0x25, $2); }
    | LBLS imm16    { rel_branch(BR_LONG, 0x23, $2); }
    | LBLT imm16    { rel_branch(BR_LONG, 0x2D, $2); }
    | LBMI imm16    { rel_branch(BR_LONG, 0x2B, $2); }
    | LBNE imm16    { rel_branch(BR_LONG, 0x26, $2); }
    | LBPL imm16    { rel_branch(BR_LONG, 0x2A, $2); }
    | LBRA imm16    { rel_branch(BR_LONG_NOPREFIX, 0x16, $2); }
    | LBRN imm16    { rel_branch(BR_LONG, 0x21, $2); }
    | LBSR imm16    { rel_branch(BR_LONG_NOPREFIX, 0x17, $2); }
    | LBVC imm16    { rel_branch(BR_LONG, 0x28, $2); }
    | LBVS imm16    { rel_branch(BR_LONG, 0x29, $2); }
    | LDA op8       { emit(opcodes[OP_LDA].ops[$2]); write_inb(); }
    | LDB op8       { emit(opcodes[OP_LDB].ops[$2]); write_inb(); }
    | LDD op16      { emit(opcodes[OP_LDD].ops[$2]); write_inb(); }
    | LDU op16      { emit(opcodes[OP_LDU].ops[$2]); write_inb(); }
    | LDS op16      { emit(0x10); emit(opcodes[OP_LDU].ops[$2]); write_inb(); prefixed_operand();}
    | LDX op16      { emit(opcodes[OP_LDX].ops[$2]); write_inb(); }
    | LDY op16      { emit(0x10); emit(opcodes[OP_LDX].ops[$2]); write_inb(); prefixed_operand(); }
    | LEAX indexed  { emit(opcodes[OP_LEAX].ops[$2]); write_inb(); }
    | LEAY indexed  { emit(opcodes[OP_LEAY].ops[$2]); write_inb(); }
    | LEAS indexed  { emit(opcodes[OP_LEAS].ops[$2]); write_inb(); }
    | LEAU indexed  { emit(opcodes[OP_LEAU].ops[$2]); write_inb(); }
    | LSL direct_indexed_extended   { emit(opcodes[OP_LSL].ops[$2]); write_inb(); }
    | LSR direct_indexed_extended   { emit(opcodes[OP_LSR].ops[$2]); write_inb(); }
    | NEG direct_indexed_extended   { emit(opcodes[OP_NEG].ops[$2]); write_inb(); }
    | ORA op8                       { emit(opcodes[OP_ORA].ops[$2]); write_inb(); }
    | ORB op8                       { emit(opcodes[OP_ORB].ops[$2]); write_inb(); }
    | ORCC '#' byte_expr            { int v = expr_byte_operand($3); emit(0x1A); emit(LOBYTE(v)); }
    | SETZ                          { emit(0x1A); emit(4); }
    | SETC                          { emit(0x1A); emit(1); }
    | PSHS push_registers           { emit(0x34); emit($2); }
    | PSHU push_registers           { emit(0x36); emit($2); }
    | PULS push_registers           { emit(0x35); emit($2); }
    | PULU push_registers           { emit(0x37); emit($2); }
    | ROL direct_indexed_extended   { emit(opcodes[OP_ROL].ops[$2]); write_inb(); }
    | ROR direct_indexed_extended   { emit(opcodes[OP_ROR].ops[$2]); write_inb(); }
    | SBCA op8                      { emit(opcodes[OP_SBCA].ops[$2]); write_inb(); }
    | SBCB op8                      { emit(opcodes[OP_SBCB].ops[$2]); write_inb(); }
    | STA direct_indexed_extended   { emit(opcodes[OP_STA].ops[$2]); write_inb(); }
    | STB direct_indexed_extended   { emit(opcodes[OP_STB].ops[$2]); write_inb(); }
    | STD direct_indexed_extended   { emit(opcodes[OP_STD].ops[$2]); write_inb(); }
    | STS direct_indexed_extended   { emit(0x10); emit(opcodes[OP_STS].ops[$2]); write_inb(); prefixed_operand(); }
    | STU direct_indexed_extended   { emit(opcodes[OP_STU].ops[$2]); write_inb(); }
    | STX direct_indexed_extended   { emit(opcodes[OP_STX].ops[$2]); write_inb(); }
    | STY direct_indexed_extended   { emit(0x10); emit(opcodes[OP_STY].ops[$2]); write_inb(); prefixed_operand(); }
    | SUBA op8                      { emit(opcodes[OP_SUBA].ops[$2]); write_inb(); }
    | SUBB op8                      { emit(opcodes[OP_SUBB].ops[$2]); write_inb(); }
    | SUBD op16                     { emit(opcodes[OP_SUBD].ops[$2]); write_inb(); }
    | TFR register ',' register     { emit(0x1F); emit(($2 << 4) | $4); }
    | TST op8                       { emit(opcodes[OP_TST].ops[$2]); write_inb(); }

    | SETDP byte_expr   { direct_page_addr = LOBYTE(expr_const_value($2)); LOG("DP set to $%02X\n", direct_page_addr); }
    | ORG word_expr     { set_origin($2); }
    | FCB bytes
    | FDB words         {  }
    | FCC strings
    | FCZ strings       { emit(0); }
    | RMB word_expr     { reserve(expr_const_value($2)); }
    ;

strings: string
    | strings ',' string
    ;

string: STRING  { emit_str($1); free($1); }
    | CHAR      { emit(LOBYTE($1)); }
    ;

bytes: byte_expr               { emit_data_byte($1); }
    | bytes ',' byte_expr      { emit_data_byte($3); }
    ;

words: word_or_part          { emit_data_word($1); }
    | words ',' word_or_part { emit_data_word($3); }
    ;

push_registers: push_register
    | push_registers ',' push_register  { $$ = $1 | $3; }
    ;

push_register: CC   { $$ = 1; }
    | A     { $$ = 2; }
    | B     { $$ = 4; }
    | D     { $$ = 6; }
    | DP    { $$ = 8; }
    | X     { $$ = 16; }
    | Y     { $$ = 32; }
    | S     { $$ = 64; }
    | U     { $$ = 64; }
    | PC    { $$ = 128; }

register: D     { $$ = 0;}
    | X         { $$ = 1;}
    | Y         { $$ = 2;}
    | U         { $$ = 3;}
    | S         { $$ = 4;}
    | PC        { $$ = 5;}
    | A         { $$ = 8;}
    | B         { $$ = 9;}
    | CC        { $$ = 10;}
    | DP        { $$ = 11;}
    ;

index_register: X   { $$ = 0; }
    | Y             { $$ = 1; }
    | U             { $$ = 2; }
    | S             { $$ = 3; }
    ;

accumulator: A  { $$ = 0; }
    | B         { $$ = 1; }
    | D         { $$ = 2; }
    ;

%%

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
    {"IFNE", IF},
    {"IFEQ", IFEQ},
    {"IFGT", IFGT},
    {"IFGE", IFGE},
    {"IFLT", IFLT},
    {"IFLE", IFLE},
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

// a literal stays one, so that its range is checked
Expr expr_negate(Expr e)
{
    if (e.sym != SYM_NONE)
    {
        yyerror("expression too complex for forward ref or relocatable address");
        return expr_const(0);
    }

    e.value = -e.value;
    return e;
}

// value of an expression that must already be known
int expr_const_value(Expr e)
{
    if (e.sym != SYM_NONE)
        yyerror("constant expression expected");
    return e.value;
}

// compare the expression of an IF with zero. The lines after it are skipped
// if that is false, or if the value is not known
void set_condition(Expr e, int type)
{
    int value = expr_const_value(e);
    int result = FALSE;

    switch (type)
    {
    case IF:    result = value != 0; break;
    case IFEQ:  result = value == 0; break;
    case IFGT:  result = value > 0; break;
    case IFGE:  result = value >= 0; break;
    case IFLT:  result = value < 0; break;
    case IFLE:  result = value <= 0; break;
    }
    condition_false = !result || e.sym != SYM_NONE;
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
    fixups[fixup_count].origin      = origin_addr;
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
                value -= f->addr + f->origin;
            value = (int16_t)value;     // addresses wrap

            if (size == 1 && (value < -128 || value > 127))
            {
                fixup_error(f, "rel branch BYTE OVERFLOW");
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
        case IFEQ:
        case IFGT:
        case IFGE:
        case IFLT:
        case IFLE:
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

    // ignore the rest of the source after the line with END, including
    // any files that include this one
    if (end_state == END_LINE && (c == '\n' || c == EOF))
        end_state = END_DONE;

    if (end_state == END_DONE)
    {
        ungetch(c);

        // END can be in a conditional block, but it must have an ENDIF
        while (current_conditional() && ungetch(getch()) != EOF)
            skip_conditional();
        c = EOF;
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
        case END:
            end_state = END_LINE;
            return token;
        case IF:
        case IFEQ:
        case IFGT:
        case IFGE:
        case IFLT:
        case IFLE:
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

    // an END that is an error itself doesn't end the source
    if (last_token == END)
        end_state = END_NONE;

    skipToEOL();
    after_operand = FALSE;
    last_token = 0;
    return TRUE;
}

//------------------------
// write out code ascii
//------------------------
void write_file(const Block *blocks, int count)
{
    int next = blocks[0].base;

    for (int b = 0; b < count; b++)
    {
        // $readmemh() continues at the address after an @
        if (blocks[b].base != next)
            fprintf(fout, "@%04X\n", blocks[b].base);
        for (int i = 0; i < blocks[b].size; i++)
            fprintf(fout, "%02X\n", blocks[b].data[i]);
        next = blocks[b].base + blocks[b].size;
    }
}

//-------------------------
// write compact code ascii
//-------------------------
void write_compact_file(const Block *block)
{
    for (int i = 0; i < block->size; i++)
    {
        fprintf(fout, "%02X", block->data[i]);
        if (i != 0 && ((i+1) % 16) == 0)
            fputc('\n', fout);
    }
}

//-------------------------
// write out DECB .bin file
//-------------------------
void write_bin_file(const Block *blocks, int count)
{
    BinFileHeader pre;
    BinFileTail post;

    post.ones = 255;
    post.zeros = 0;
    post.exec = htons(start_addr);

    // write_output() checks for errors
    for (int i = 0; i < count; i++)
    {
        pre.zeros = 0;
        pre.length = htons((uint16_t)blocks[i].size);
        pre.start = htons((uint16_t)blocks[i].base);
        fwrite(&pre, sizeof(pre), 1, fout);
        fwrite(blocks[i].data, 1, blocks[i].size, fout);
    }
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
// get the code to write,
// returns how many blocks
//------------------------
int get_blocks(Block *blocks)
{
    const Region *from[MAX_REGIONS];
    int count = 0;

    for (int i = 0; i < region_count; i++)
    {
        const Region *r = &regions[i];
        int end = i + 1 < region_count ? regions[i + 1].start : addr;

        // space that is only reserved isn't loaded
        if (!r->has_code && region_count > 1)
            continue;

        blocks[count].data = code + r->start;
        blocks[count].size = end - r->start;
        blocks[count].base = r->start + r->origin;

        for (int j = 0; j < count; j++)
        {
            if (blocks[count].base < blocks[j].base + blocks[j].size && blocks[j].base < blocks[count].base + blocks[count].size)
            {
                fprintf(stderr, "ERROR: code after ORG in file '%s' line %d overlaps other code\n", r->position.filename, r->position.lineno);
                show_macro_calls(r->position);
                err_count++;
                break;
            }
        }
        from[count++] = r;
    }

    if (g_bCompactFile && count > 1)
    {
        fprintf(stderr, "ERROR: -c output has no addresses, so the code can't continue at another one in file '%s' line %d\n",
            from[1]->position.filename, from[1]->position.lineno);
        err_count++;
    }
    return count;
}

//------------------------
// write the output file,
// returns FALSE if it fails
//------------------------
int write_output(const char *infile, Block *blocks, int count)
{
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
        make_offsets(blocks, count);
        write_verilog(fout, infile, blocks, count, g_bSystemV, g_bSyncROM);
    }
    else if (g_bBinaryRom)
        write_bin_file(blocks, count);
    else if (g_bCompactFile)
        write_compact_file(&blocks[0]);
    else if (g_bHexFile)
    {
        for (int i = 0; i < count; i++)
            write_hex_block(fout, &blocks[i]);
        write_hex_end(fout);
    }
    else
    {
        make_offsets(blocks, count);
        write_file(blocks, count);
    }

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

    listing_write(f);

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

    // the code of each ORG, an object file has its sections instead
    static Block blocks[MAX_REGIONS];
    int block_count = 0, size = text_size + data_size;

    if (!g_bObject)
    {
        block_count = get_blocks(blocks);
        size = 0;
        for (int i = 0; i < block_count; i++)
            size += blocks[i].size;
        if (!start_set && block_count > 0)
            start_addr = blocks[0].base;
    }

    // keep the previous output file if there were errors
    if (0 == err_count && write_output(infile, blocks, block_count))
        printf("%s assembled %d bytes, %d total lines of code to '%s'\n\n", APP_NAME, size, lineno, g_szOutputFilename);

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
