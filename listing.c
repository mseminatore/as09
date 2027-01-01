//================================================================================
// listing - source listing with the generated code
//
// See LICENSE file for usage rights and obligations
//================================================================================

#define _CRT_SECURE_NO_WARNINGS

#include <stdlib.h>
#include <string.h>
#include "listing.h"

#ifdef _WIN32
#   define strdup _strdup
#endif

#define BYTES_PER_ROW 8

typedef struct
{
    LISTING_TYPE type;
    char section;
    int value;              // offset of the code, or value of the symbol
    const uint8_t *code;
    int size;
    int next;               // next statement on the same line, or -1
} Statement;

typedef struct
{
    char *filename;
    int lineno;
    int expanded;
    char *text;
    int length, capacity;
    int first, last;        // statements on this line, or -1
} Line;

static Line *lines = NULL;
static int line_count = 0, line_capacity = 0;
static Statement *statements = NULL;
static int statement_count = 0, statement_capacity = 0;

//----------------------------------------
// make room for one more item in an array
//----------------------------------------
static void *grow(void *items, int count, int *capacity, size_t size)
{
    if (count < *capacity)
        return items;

    *capacity = *capacity ? *capacity * 2 : 64;
    items = realloc(items, *capacity * size);
    if (!items)
    {
        fprintf(stderr, "ERROR: out of memory\n");
        exit(1);
    }
    return items;
}

//----------------------------------------
// start a new line, returns its index
//----------------------------------------
int listing_add_line(const char *filename, int lineno, int expanded)
{
    lines = grow(lines, line_count, &line_capacity, sizeof(Line));

    Line *line = &lines[line_count];
    memset(line, 0, sizeof(*line));
    line->lineno = lineno;
    line->expanded = expanded;
    line->first = line->last = -1;

    // consecutive lines share the name, and macro calls
    // are shown as a part of the file they are in
    if (line_count > 0 && (expanded || !strcmp(lines[line_count - 1].filename, filename)))
        line->filename = lines[line_count - 1].filename;
    else
        line->filename = strdup(filename);

    return line_count++;
}

//----------------------------------------
// add to or remove from the end of a line
//----------------------------------------
void listing_add_char(int line, int c)
{
    Line *l = &lines[line];

    l->text = grow(l->text, l->length, &l->capacity, 1);
    l->text[l->length++] = (char)c;
}

void listing_remove_char(int line)
{
    if (lines[line].length > 0)
        lines[line].length--;
}

//----------------------------------------
// add a statement to a line
//----------------------------------------
void listing_add_statement(int line, LISTING_TYPE type, char section, int value, const uint8_t *code, int size)
{
    statements = grow(statements, statement_count, &statement_capacity, sizeof(Statement));

    Statement s = { type, section, value, code, size, -1 };
    statements[statement_count] = s;

    if (lines[line].last < 0)
        lines[line].first = statement_count;
    else
        statements[lines[line].last].next = statement_count;
    lines[line].last = statement_count++;
}

//----------------------------------------
// write one row, line is NULL if this is
// more code for the previous row
//----------------------------------------
static void write_row(FILE *f, const char *address, const char *code, const Line *line)
{
    if (!line)
    {
        fprintf(f, "%-5s  %s\n", address, code);
        return;
    }

    int length = line->length;
    while (length > 0 && strchr(" \t\r", line->text[length - 1]))
        length--;

    fprintf(f, "%-5s  %-*s  ", address, BYTES_PER_ROW * 2, code);
    if (line->expanded)
        fprintf(f, "%5s", "+");
    else
        fprintf(f, "%5d", line->lineno);
    if (length > 0)
        fprintf(f, "  %.*s", length, line->text);
    fputc('\n', f);
}

//----------------------------------------
// write a line and the code it generated
//----------------------------------------
static void write_line(FILE *f, const Line *line, int origin)
{
    char address[8] = "";
    char code[BYTES_PER_ROW * 2 + 1] = "";
    int count = 0;              // bytes in this row
    int next = -1;              // address and section that can be added to it
    char section = 0;
    const Line *text = line;    // the text goes in the first row

    for (int i = line->first; i >= 0; i = statements[i].next)
    {
        const Statement *s = &statements[i];

        if (s->type == LISTING_VALUE)
        {
            if (address[0] || code[0])
            {
                write_row(f, address, code, text);
                text = NULL;
            }
            address[0] = 0;
            snprintf(code, sizeof(code), "=%04X", s->value & 0xFFFF);
            count = 0;
            next = -1;
            continue;
        }

        // at least once, to show the address
        int j = 0;
        do
        {
            if (count == BYTES_PER_ROW || next != s->value + j || section != s->section)
            {
                // a label at the end of a full row doesn't need its own
                if (count == BYTES_PER_ROW && next == s->value + j && section == s->section && j == s->size)
                    break;

                if (address[0] || code[0])
                {
                    write_row(f, address, code, text);
                    text = NULL;
                }
                snprintf(address, sizeof(address), "%04X%c", (s->value + j + origin) & 0xFFFF, s->section);
                code[0] = 0;
                count = 0;
                next = s->value + j;
                section = s->section;
            }

            if (j < s->size)
            {
                snprintf(&code[count * 2], 3, "%02X", s->code[s->value + j]);
                count++;
                next++;
            }
        } while (++j < s->size);
    }

    if (text || address[0] || code[0])
        write_row(f, address, code, text);
}

//----------------------------------------
// write the listing
//----------------------------------------
void listing_write(FILE *f, int origin)
{
    for (int i = 0; i < line_count; i++)
    {
        // show which file this is when it changes
        if (i == 0 || strcmp(lines[i].filename, lines[i - 1].filename))
            fprintf(f, "%s%s:\n", i == 0 ? "" : "\n", lines[i].filename);

        write_line(f, &lines[i], origin);
    }
}

void listing_free(void)
{
    for (int i = 0; i < line_count; i++)
    {
        if (i == 0 || lines[i].filename != lines[i - 1].filename)
            free(lines[i].filename);
    }
    for (int i = 0; i < line_count; i++)
        free(lines[i].text);

    free(lines);
    free(statements);
    lines = NULL;
    statements = NULL;
    line_count = line_capacity = statement_count = statement_capacity = 0;
}
