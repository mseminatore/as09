# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

as09 is a single-pass MC6809 cross assembler in portable C (Windows, Mac, Linux, RPi), using a yacc/bison grammar and a handwritten lexer. It targets EDTASM+ syntax for the TRS-80 Color Computer.

## Build and test

```sh
git submodule update --init --recursive   # aout is required to build
make                      # regenerates as09.tab.c if as09.y changed, builds ./as09
cmake -B build && cmake --build build
(cd build && ctest)       # what CI runs
```

- **CMake does not run bison.** It compiles the checked-in `as09.tab.c`. After editing `as09.y`, run `make` (or `bison -d -l as09.y`) and commit the regenerated `as09.tab.c`/`as09.tab.h` too, otherwise CI builds the old parser. The checked-in files were generated with bison 2.3 (the macOS system version); another version causes large diff noise.
- The grammar has no conflicts. Keep it that way.
- `make test` and `ctest` run two tests: `test.asm` assembled to Intel hex must match `test.hex`, and `tests/link1.asm` + `tests/link2.asm` assembled to object files and linked must match `tests/linked.txt`, and its `.bin` must match `tests/linked.bin`. The same goes for `tests/sect1.asm` + `tests/sect2.asm`, which use sections and a library, and `tests/sections.bin`, for `tests/bss.asm` + `lib09.a`, `tests/bss.hex` and `tests/bss_map.txt` (linker map), for `tests/heap.asm` + `lib09.a` and `tests/heap.hex`, for `tests/text.asm` + `lib09.a` and `tests/text.hex`, for `tests/math.asm` + `lib09.a` and `tests/math.hex`, for `tests/disk.asm` + `lib09.a` and `tests/disk.hex`, and for `tests/parts1.asm` + `tests/parts2.asm` (high and low bytes) and `tests/parts.hex`. Listings of `tests/listing.asm` (also conditional assembly) and `tests/sect1.asm` must match their `.lst` files, as must `tests/macro.asm` (macros and `-D`). `tests/org.asm` (several `ORG`s) must match `tests/org.bin` and `tests/org.lst`. The program in `examples/` must link. The messages for `tests/errors.asm` must match `tests/errors.txt`.

To check a single instruction, assemble a snippet with compact hex output:

```sh
printf 'LDA #1\nEND\n' | ./as09 -i -c -o /tmp/q.out && cat /tmp/q.out    # 8601
```

When adding instructions, add cases to `test.asm`, verify the new bytes against a 6809 reference, then regenerate `test.hex`. It is a snapshot of the assembler's output, not an independent source of truth.

`-v` logs symbols and fixups, `-d` turns on bison's parser trace. The exit code is the error count, at most 255. Options must come before the filename and cannot be combined (`-x -v`, not `-xv`).

## Architecture

Everything is in `as09.y`: globals and the `opcodes[]` table, emit helpers, grammar, then (after the second `%%`) the keyword table, option parsing, fixups, symbol table, lexer, other output writers and `main`. `as09.h` has the types and limits, and `decb.h` the Disk BASIC `.bin` header/trailer. The `aout` submodule is the object file library (compiled in directly, not through its own build files) and also contains the linker, `aout/ld`. `aout2bin.c` is a separate program that converts a linked file to `.bin`, hex or Verilog. `output.c` has the hex and Verilog writers, which both programs use. `listing.c` writes the `-l` listing. `lib/` has 6809 routines for linked programs, which the build assembles into `lib09.a`; `CLRBSS` uses `BSS_START` and `BSS_END`, defined by the linker. The tests only compare the assembled bytes of these routines, so after changing one, run it in an emulator. New ones also go in the lists in `Makefile` and `CMakeLists.txt`.

`main` runs `yyparse()`, which emits into `code[]` as it goes, then `apply_fixups()`, then `write_output()` if there were no errors. Otherwise the previous output file is left alone.

**Addresses.** `addr` is an offset into `code[]`, not a 6809 address; the real address is `addr + origin_addr`. Each `ORG` changes `origin_addr`, which can be negative, and starts a `Region`. `code[]` has the regions one after the other in source order. Label values are addresses, but fixups have an offset and their own copy of the origin. `get_blocks()` turns the regions into the `Block`s that the output writers use, without those that only reserve space.

**Operand emission order.** Bison reduces the operand before the instruction's action runs, so operand rules queue bytes with `emit_buf()` and return an `ADDRESS_MODE_TYPE`. The instruction action then calls `emit(opcodes[OP_xxx].ops[mode])` followed by `write_inb()` to flush the operand.

**Expressions.** An `Expr` is a value plus the symbol it is relative to: `SYM_NONE` for a constant, a symbol index if that symbol is not defined yet, or `SYM_TEXT`/`SYM_DATA`/`SYM_BSS` for an offset in one of this module's sections (object output only). Only symbol ± constant and the difference of two addresses with the same base are allowed on non-constants. Rules that need a known value use `expr_const_value()`. `part` selects the high or low byte of a non-constant.

**Fixups.** `expr_operand()` returns the value to emit, and for a non-constant records a fixup at `addr + 1`, assuming a one-byte opcode, and sets `fixup_pending_index`. Anything with a different layout must correct it: instructions with a `0x10`/`0x11` prefix call `prefixed_operand()` after `write_inb()`, operands with a postbyte add 1 with `adjust_fixup()`, data directives subtract 1, and branches change the type to `REL8`/`REL16`. Omitting this silently patches the wrong byte. Operands with fixups always use the 16-bit form (extended addressing, never direct page).

**Object output (`-n`).** Each section starts at 0 and `ORG` is an error. `SECTION` switches `code` and `addr` between sections; `code` is NULL in `BSS`. References to this module's addresses go through fixups even when the label is already defined, because they need relocating; `apply_fixups()` turns these and references to `IMPORT`ed symbols into relocations. The high byte of an address in this module is relocated through a generated local symbol such as `.TEXT001B`, because one byte cannot hold the offset and the linker needs all of it. A branch or PC relative operand within one section needs no relocation, but one to another section does. Symbol names are upper-cased, since as09 ignores case and the linker does not.

**Lexer.** Newlines are not tokens, so statements are not line-delimited (`FCC 'Hi' FCB 0` is valid). A `+` or `-` directly followed by a digit is the sign of a number, unless the previous token ends an operand (see `yylex()`). Any other `-` that isn't a subtraction is the unary minus in the grammar, which also allows a space before a number. Symbols and keywords are case-insensitive. A `STRING` token's text is allocated by `getString()` and freed by the grammar action that uses it.

**Conditional assembly.** `ELSE` and `ENDIF` are handled inside `next_token()` and never reach the parser. `IF` lines (also `IFEQ`, `IFDEF` etc.) are grammar rules ending in `EOL`, the only time the lexer returns one. The `EOL` lets bison run the action, which sets `condition_false`, before the next token is read. Keep those rules free of lookahead. A new kind of `IF` also needs a `case` in `skip_conditional()` and in `yylex()`'s keyword switch, or nesting breaks.

**END.** The lexer returns `DONE` after the line with `END`, even in an included file. It only reads on to find the `ENDIF` of blocks that `END` is in (`end_state`).

**Macros.** `read_macro()` and `call_macro()` run in the lexer. A call is an identifier that starts a line or follows a label; its arguments are substituted as text, which is pushed on the file stack as a `FileNode` with `text` instead of `fptr`. Definitions follow the Disk EDTASM+ manual (`\0` is the first argument, `\.A` a unique label).

**Error positions.** `yyerror()` uses `error_position()`, which allows for the token the parser has read ahead. Messages printed without it should use a `Position` and `show_macro_calls()`.

**Syntax errors.** `lines error` is the only error rule. `recover_from_error()` undoes what the statement emitted and continues at the next line, by skipping the rest of this one or by keeping the token that caused the error if it starts a line. Since newlines are not tokens, a name on the next line can be taken as a missing operand (`LDA #` then `LOOP: ...`), which `definition_follows()` handles. Symbols a bad line may have defined are marked `bad_definition`, so they are not reported as undefined too.

**Listing.** Bison has usually read the next token, possibly lines later, when a statement's action runs, so never use the current line number for what a statement generated. `getch()` records the source, `yylloc.first_line` holds the listing line where a token starts, and `end_statement()` attaches the bytes emitted since the last statement to it. Read source characters only with `getch()`/`ungetch()`.

## Adding an instruction

1. Add a `%token`, a grammar rule under `instruction`, and an entry in `tokens[]`. Pure aliases need only a `tokens[]` entry mapping to an existing token (see `BNZ`).
2. If it has multiple addressing modes, add an `OP_` value in `as09.h` and a row in `opcodes[]`. These are matched by position only, so the order must be identical.
