//================================================================================
// as09 - an MC6809E cross-assember
//
// See LICENSE file for usage rights and obligations
//================================================================================

#ifndef __AS09_H
#define __AS09_H

//-----------------
// constant decls
//-----------------
#define APP_NAME "as09"
#define APP_VER "0.9.0"

#define DONE 0

#define ADDRESS_BITS        16
#define INSTRUCTION_BITS    8

#define MAX_CODE    0x7FFF
#define MAX_SYMBOLS 4096
#define MAX_FIXUPS  4096
#define MAX_REGIONS 256

#define BUF_SIZE    512
#define INB_SIZE    32

// special symbol values for Expr and Fixup_t
#define SYM_NONE    -1  // no symbol, the value is a constant
#define SYM_TEXT    -2  // relative to the start of this module's code
#define SYM_DATA    -3  // or initialized data
#define SYM_BSS     -4  // or uninitialized data

#define FP_NONE     -1

#ifdef _WIN32
#   define strcasecmp _stricmp
#   define strdup _strdup
#endif

#ifndef TRUE
#   define TRUE 1
#endif

#ifndef FALSE
#   define FALSE 0
#endif

// remove this later
#define YYDEBUG 1

#ifndef LOBYTE
#   define LOBYTE(word) ((word) & 0xFF)
#endif

#ifndef HIBYTE
#   define HIBYTE(word) (((word) & 0xFF00) >> 8)
#endif

// opcode indices
enum
{
    OP_ADCA, OP_ADCB, OP_ADDA, OP_ADDB, OP_ADDD, OP_ANDA, OP_ANDB, OP_ASL, 
    OP_ASR, OP_BITA, OP_BITB, OP_CLR, OP_CMPA, OP_CMPB, OP_CMPD, OP_CMPS,
    OP_COM, OP_DEC, OP_EORA, OP_EORB, OP_INC, OP_JMP, OP_JSR, OP_LDA, OP_LDB,
    OP_LDD, OP_LDU, OP_LDX, OP_LEAX, OP_LEAY, OP_LEAS, OP_LEAU, OP_LSL, OP_LSR,
    OP_NEG, OP_ORA, OP_ORB, OP_ROL, OP_ROR, OP_SBCA, OP_SBCB, OP_STA, OP_STB,
    OP_STD, OP_STS, OP_STU, OP_STX, OP_STY, OP_SUBA, OP_SUBB, OP_SUBD, OP_TST,
};

// branch types
typedef enum { BR_SHORT, BR_LONG, BR_LONG_NOPREFIX } BRANCH_TYPE;

// a name that is kept until the end, since errors can refer to it
typedef struct Name
{
    char *text;
    struct Name *next;
} Name;

// where something is in the source
typedef struct MacroCall MacroCall;

typedef struct
{
    const char *filename;
    int lineno;
    const MacroCall *call;  // macro call it came from, if any
} Position;

struct MacroCall
{
    const char *name;
    Position from;
    MacroCall *next;        // in the list of all calls
};

typedef struct
{
    FILE *fptr;
    int yylineno;
    int column;
    const char *filename;
    int line_used;          // has there been a token on this line?
    int listing_line;       // line in the listing, if there is one
    int listing_eol;        // has its end been read?
    const MacroCall *macro; // macro call this is, or is included by
    char *text;             // the text of a macro call, NULL for a file
    size_t text_pos;
} FileNode;

// macro definition
typedef struct Macro
{
    char *name;
    char *text;             // the lines between MACRO and ENDM
    size_t length, capacity;
    const char *filename;   // where it was defined
    int lineno;             // of the first line of text
    struct Macro *next;
} Macro;

// conditional assembly block
typedef struct
{
    int file;               // depth of the file it is in
    int lineno;
    int has_else;           // has ELSE been found?
} Conditional;

// opcodes for addressing modes
typedef struct
{
    uint8_t ops[4];
} Opcodes;

// symbol types
typedef enum
{
    ST_UNDEF,   // symbol is undefined
    ST_EQU,     // symbol is an EQUate
    ST_SET,     // symbol is a set value
    ST_LABEL    // symbol is an address label
} SYMBOL_TYPE;

// fixup types
typedef enum
{
    FIXUP_NOCHANGE,
    FIXUP_IMM8,
    FIXUP_IMM16,
    FIXUP_REL8,
    FIXUP_REL16,
    FIXUP_LOW8,
    FIXUP_HIGH8,
    FIXUP_MAX
} FIXUP_TYPE;

// Address mode types
typedef enum
{
    AM_IMM,
    AM_DIRECT,
    AM_INDEXED,
    AM_EXTENDED,
} ADDRESS_MODE_TYPE;

// expression value: a constant, or an offset from a symbol that is not yet
// defined, or (object output only) from the start of one of this module's sections
typedef struct
{
    int value;
    int sym;                // symbol index, or SYM_xxx
    int part;               // which part of the address, if not a constant
    int literal;            // just a number, so its range can be checked
} Expr;

// parts of an address
enum { PART_ALL, PART_LOW, PART_HIGH };

// symbol structure def'n
typedef struct
{
    const char *name;
    const char *filename;   // file where symbols was defined
    int type;
    int value;
    int lineno;             // local file line number
    int refd;               // was symbol referenced?
    int section;            // section value is relative to, or SYM_NONE
    int imported;           // defined in another module
    int exported;           // visible to other modules
    int bad_definition;     // may be defined by a line with a syntax error
} Symbol_t;

// the code after an ORG, up to the next one
typedef struct
{
    int start;              // offset in code[]
    int origin;             // add this to an offset to get the address
    int has_code;           // is there more than reserved space?
    Position position;
} Region;

// fixup structure def'n
typedef struct
{
    Position position;      // where the fixup resides
    int symbol;             // symbol not yet defined, or section
    int addend;             // added to the symbol's value
    int section;            // section to be patched
    int addr;               // offset where symbol address is to be patched
    int origin;             // add this to get the address
    FIXUP_TYPE type;        // type of fixup imm8/16 or rel8/16
} Fixup_t;

// token structure def'n
typedef struct 
{
    const char *lexeme;
    int token;
} Tokens;

//-----------------
// function decls
//-----------------
int yylex();
Position error_position(void);
void syntax_error(void);
int recover_from_error(void);
void mark_statement_end(void);
void yyerror(char*);
int add_fixup(int symbol, int addend, int addr, FIXUP_TYPE type);
Expr expr_const(int value);
Expr expr_symbol(int symbol);
Expr expr_here(void);
Expr expr_binary(Expr a, int op, Expr b);
Expr expr_not(Expr e);
Expr expr_negate(Expr e);
int expr_const_value(Expr e);
void set_origin(Expr e);
void set_condition(Expr e, int type);
Expr expr_part(Expr e, int part);
int expr_operand(Expr e, FIXUP_TYPE type);
int expr_byte_operand(Expr e);
void define_symbol(int symbol, int type, Expr e);
int is_defined(int symbol);
Macro *find_macro(const char *name);
int isToken(const char *s);
int lookup_symbol(const char *name);
int add_symbol(const char *name, int lineno);
void import_symbol(int symbol);
void export_symbol(int symbol);

#endif  //__AS_H
