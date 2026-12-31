# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

as09 is a single-pass MC6809 cross assembler in portable C (Windows, Mac, Linux, RPi), using a yacc/bison grammar and a handwritten lexer. It targets EDTASM+ syntax for the TRS-80 Color Computer.

## Build and test

```sh
make                      # regenerates as09.tab.c if as09.y changed, builds ./as09
cmake -B build && cmake --build build
(cd build && ctest)       # what CI runs
```

- **CMake does not run bison.** It compiles the checked-in `as09.tab.c`. After editing `as09.y`, run `make` (or `bison -d -l as09.y`) and commit the regenerated `as09.tab.c`/`as09.tab.h` too, otherwise CI builds the old parser. The checked-in files were generated with bison 2.3 (the macOS system version); another version causes large diff noise.
- Bison reports 14 reduce/reduce conflicts. This is the existing baseline; investigate if the number changes.
- `make test` runs `as09` from `PATH`, not `./as09`. It only tests your build if `make install` has symlinked `/usr/local/bin/as09` to this checkout. To test the local binary directly:

```sh
./as09 -x test.asm && diff a.out test.hex
```

There is one regression test: `test.asm` assembled to Intel hex must match `test.hex`. To check a single instruction, assemble a snippet with compact hex output:

```sh
printf 'LDA #1\nEND\n' | ./as09 -i -c -o /tmp/q.out && cat /tmp/q.out    # 8601
```

When adding instructions, add cases to `test.asm`, verify the new bytes against a 6809 reference, then regenerate `test.hex`. It is a snapshot of the assembler's output, not an independent source of truth.

`-v` logs symbols and fixups, `-d` turns on bison's parser trace. The exit code is the error count. Options must come before the filename and cannot be combined (`-x -v`, not `-xv`).

## Architecture

Everything is in `as09.y`: globals and the `opcodes[]` table, emit helpers, grammar, then (after the second `%%`) the keyword table, option parsing, fixups, symbol table, lexer, output writers and `main`. `as09.h` has the types and limits, and `decb.h` the Disk BASIC `.bin` header/trailer. The `aout` submodule (object file library) is not built or referenced yet; object file output is planned.

`main` runs `yyparse()`, which emits into `code[]` as it goes, then `apply_fixups()`, then one output writer if there were no errors.

**Addresses.** `addr` is an offset into `code[]`, not a 6809 address; the real address is `addr + origin_addr`. Label values include the origin and fixup addresses do not. Only one `ORG` is supported, and it does not relocate labels defined before it.

**Operand emission order.** Bison reduces the operand before the instruction's action runs, so operand rules queue bytes with `emit_buf()` and return an `ADDRESS_MODE_TYPE`. The instruction action then calls `emit(opcodes[OP_xxx].ops[mode])` followed by `write_inb()` to flush the operand.

**Fixups.** When an undefined symbol is referenced, `imm8`/`imm16` record a fixup at `addr + 1`, assuming a one-byte opcode, and set `fixup_pending_index`. Anything with a different layout must correct it with `adjust_fixup()`: instructions with a `0x10`/`0x11` prefix add 1, `FCB`/`FDB` subtract 1 (and clear `fixup_pending_index` after each list item), and branches change the type to `REL8`/`REL16`. Omitting this silently patches the wrong byte.

**Forward reference limits.** The undefined value is `SA_UNDEF` (-1), and expressions containing one are rejected. Indexed offsets use `const_expr`, which accepts only already-defined `EQU`/`SET` symbols. Forward references always use extended addressing, never direct page.

**Lexer.** Newlines are not tokens, so statements are not line-delimited (`FCC 'Hi' FCB 0` is valid). A `+` or `-` directly followed by a digit is lexed as part of a number, so `K+1` is a syntax error and `K + 1` works. Symbols and keywords are case-insensitive. String literals share the symbol table with identifiers.

## Adding an instruction

1. Add a `%token`, a grammar rule under `instruction`, and an entry in `tokens[]`. Pure aliases need only a `tokens[]` entry mapping to an existing token (see `BNZ`).
2. If it has multiple addressing modes, add an `OP_` value in `as09.h` and a row in `opcodes[]`. These are matched by position only, so the order must be identical.
