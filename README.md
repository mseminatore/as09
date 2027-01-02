# as09
![GitHub License](https://img.shields.io/github/license/mseminatore/as09)
[![CMake](https://github.com/mseminatore/as09/actions/workflows/cmake.yml/badge.svg)](https://github.com/mseminatore/as09/actions/workflows/cmake.yml)
[![CodeQL](https://github.com/mseminatore/as09/actions/workflows/github-code-scanning/codeql/badge.svg)](https://github.com/mseminatore/as09/actions/workflows/github-code-scanning/codeql)

This project is an MC6809 cross assembler. It is written in portable C using
yacc/bison for the parser and a handwritten lexical analyzer. The code is 
parsed in a single-pass using a fixup mechanism to back-patch forward 
references to symbols.

The main goal of this project was to create a cross assembler compatible with 
EDTASM+ syntax for the TRS-80 Color Computer. To that end the assembler can 
create binary output files compatible with the TRS-80 Disk Extended Color Basic
loader using the `-b` command line option.

> While many such cross assemblers already exist, I wanted to retain the option
> to extend the assembler for my own purposes.

A secondary goal of this project was to enable the generation of output files
to enable FPGA emulation of the 6809. Using the `-r` command line option a
Verilog synchronous ROM file. Using the `-a` option will generate an async
ROM file in verilog. The `-s` option will generate a file that uses System
Verilog. Finally, the `-x` option will generate an Intel format `.hex` file.

The assembler is routinely built and tested on Windows, Mac, Linux and RPi. It
has been proven through compilation and execution of significant assembly 
language code bases on both the [XROAR](https://colorcomputerarchive.com/xroar-online/) emulator, my [emu09](https://github.com/mseminatore/emu09) emulator and working CoCo 1 machines.

> If you find any code generation bugs please report them!

This project pairs with my [dsktools](https://www.github.com/mseminatore/dsktools) project. The `dsktools` application enables creation of RS-DOS compatible virtual disk (.DSK) files which can be loaded in CoCo emulators like XROAR or physical machines via CoCo SDC.

# 6809 Assembly

The as09 assembler follows the Motorola MC6809 and EDTASM+ syntax which you can
find documented [here](https://colorcomputerarchive.com/repo/Documents/Books/Motorola%206809%20and%20Hitachi%206309%20Programming%20Reference%20(Darren%20Atkinson).pdf).

There are some portions of Disk EDTASM+ that are not supported. Specifically:

- Line numbers
- Save and load commands
- Emulation and debugging

And there are some new, more modern, assembler features that are not present in Disk EDTASM+ like:

- Labels require a following ':'
- Additional pseudo-instructions
- Additional c-style expression operators

## Assembler extensions

as09 adds several optional instruction extensions for convenience. They are:

Mnemonic | Description
-------- | -----------
ASLD | equivalent to ASLB followed by ROLA
ASRD | equivalent to ASRA followed by RORB
BNZ | equivalent to BNE
BZ | equivalent to BEQ
CLRC | Clear carry flag, equivalent to ANDCC #$FE
CLRD | equivalent to CLRA followed by CLRB
CLRZ | Clear zero flag, equivalent to ANDCC #$FC
FCZ string | Declares a null terminated string
IF, IFEQ, IFNE, IFGT, IFGE, IFLT, IFLE, IFDEF, IFNDEF, ELSE, ENDIF | Conditional assembly (see below)
MACRO, ENDM | Macro definition (see below)
INCLUDE string | Includes file in assembly
SETC | Set carry flag, equivalent to ORCC #$01
SETZ | Set zero flag, equivalent to ORCC #$04
EXPORT name, ... | Makes symbols visible to other modules (see `-n` below)
IMPORT name, ... | Declares symbols defined in another module
SECTION name | Continues in the `TEXT`, `DATA` or `BSS` section

`END` stops the assembly, so anything after its line is ignored and can be used for
notes. This is also true in an included file. Put the optional start address on the
same line, as in `END START`.

The parser for as09 enables a few modern features like C-style backslash
character processing in strings. For example, use `\r` in a string to
include a carriage-return.

Other C-style operators that can be used in expressions include the bitwise 
AND `&`, OR `|` and NOT `~` operators. Operators are applied in the same order as in C:
`~` and a minus sign before a value first, then `*` and `/`, `+` and `-`, `&`, and
finally `|`. Use parentheses to change this.

A minus sign can also be used before a symbol or parentheses, as in `LDA #-COUNT` or
`LEAX -(SIZE+1),X`. The value must already be known, so it can't be used with a label
that is defined later.

Use `>` for the high byte of an address and `<` for the low byte, as in
`LDA #>LABEL`. They apply to the whole expression, so `#>LABEL + 1` is the high
byte of `LABEL + 1`. `LABEL/256` and `LABEL&255` do the same. Without the `#`, as
in `LDA >LABEL`, they choose extended or direct addressing instead.

## Conditional assembly

Use `IF` to assemble code only when an expression is not zero, and `IFDEF` or
`IFNDEF` when a symbol is or isn't defined. `ELSE` is optional, and they can be
nested:

```asm
DEBUG EQU 1

  IF DEBUG
  JSR TRACE
  ELSE
  NOP
  ENDIF
```

These compare an expression with zero. To compare two values, subtract one from
the other:

Directive | Assembles the code if | Example
--------- | --------------------- | -------
IFEQ | equal to zero | `IFEQ VERSION-2` if `VERSION` is 2
IFNE | not equal to zero, same as `IF` | `IFNE VERSION-2` if it isn't 2
IFGT | greater than zero | `IFGT VERSION-2` if it is more than 2
IFGE | greater than or equal to zero | `IFGE VERSION-2` if it is at least 2
IFLT | less than zero | `IFLT VERSION-2` if it is less than 2
IFLE | less than or equal to zero | `IFLE VERSION-2` if it is at most 2

The EDTASM+ names `COND` and `ENDC` can be used in place of `IF` and `ENDIF`.

- Each of these must be the first thing on its line, and `ENDIF` must be in the
  same file as its `IF`.
- Only symbols defined earlier in the source count, since as09 reads it once.
- Comparisons are signed and aren't limited to 16 bits, so `$FFFF` is greater than
  zero and not the same as `-1`.

Use `-D` to define a symbol on the command line, for example to choose what to
assemble without editing the source. Its value is 1 if you don't give one:

```console
% as09 -D DEBUG -D SIZE=0x20 -b -o program.bin program.asm
```

Values can be decimal, or hex with `0x` or `$`. Put quotes around one with `$`, because
the shell treats it specially. Defining the same symbol with `EQU` in the source is an
error, so put a default value inside `IFNDEF`.

## Macros

Macros work as in Disk EDTASM+. Define one with `MACRO` and `ENDM` before using it, then
use its name as an instruction:

```asm
FILL MACRO
  LDA \0
  LDX \1
\.A: STA ,X+
  CMPX \1+$10
  BNE \.A
  ENDM

  FILL #$F8,#$450
  FILL #$F7,#$500
```

- `\0` to `\9` are replaced with the first ten arguments, and `\A` to `\Z` with the next
  26. They aren't replaced in strings or comments.
- `\.A` makes a label that is different each time the macro is used, such as `A0000`.
  The name can be longer, as in `\.LOOP`.
- Put an argument that contains a comma or space in parentheses, as in `LOAD (5,X)`. The
  parentheses are removed. Strings in quotes don't need them.
- `NARG` is the number of arguments in the latest macro call. Use it with `IF` for
  optional arguments.
- Unlike in EDTASM+, a macro can call other macros, and itself if `IF` ends it. A macro
  can't have the same name as an instruction.

Listings show the lines of a macro with `+` instead of a line number.

# Using as09

Using the assembler is straightforward. Here is a small example program for 
the TRS-80 CoCo that prints out a string on the screen.

```asm
;---------------------------------------------------
; Hello World for the TRS-80 CoCo in MC6809 assembly
;---------------------------------------------------
CHARIN EQU $A000
CHAROUT EQU $A002

STRING: FCC 'Hello World!' FCB 0

START:
  LDX #STRING    ; get ptr to string

LOOP:
  LDA ,X+        ; get next character
  BEQ DONE       ; if null terminator then done

  JSR [CHAROUT]  ; print out next char
  BRA LOOP       ; do it again

DONE:
  JSR [CHARIN]   ; poll keyboard
  BEQ DONE       ; wait for keypress
  SWI            ; quit
END START
```

Save that code to a file called hello.asm and assemble it as follows:

```console
% as09 hello.asm
as09 v0.5.0 - an MC6809 assembler by Mark Seminatore (c) 2024
as09 assembled 33 bytes, 23 total lines of code to 'a.out'
```

To generate a binary file ready to execute on the CoCo use the `-b` option
along with `-o` to name the file. For example

```console
% as09 -b -o hello.bin hello.asm
as09 v0.5.0 - an MC6809 cross-assembler by Mark Seminatore (c) 2024
as09 assembled 33 bytes, 23 total lines of code to 'hello.bin'
```

## Code at several addresses

Use `ORG` more than once to put parts of a program at different addresses. They don't
need to be in order:

```asm
  ORG $0400
SCREEN: RMB 512   ; only reserves space

  ORG $3F00
START:
  LDX #SCREEN
  JMP PART2

  ORG $6000
PART2:
  CLR ,X
  RTS
END START
```

- Space reserved with `RMB` isn't in the output if nothing else follows the same `ORG`, so
  loading this program doesn't change the screen. `RMB` between or after code is, as zeros.
- It is an error if the code of two `ORG`s overlaps, but reserved space can.
- The address can be an expression, if its value is already known.
- Without a label after `END`, the program starts at the first `ORG` that has code. Code
  before any `ORG` is at address 0.
- A Verilog ROM starts at the lowest address that has code. Without an output option the
  file has an `@` line where the address changes, for `$readmemh`. The `-c` format has no
  addresses, so it only allows code at one.

## Listing files

The `-l` option writes a listing, which shows the address and code for each line of
the source, followed by the symbols:

```console
% as09 -l hello.lst -b -o hello.bin hello.asm
```

```
1000   8E100E                5  START: LDX #MSG
1003   26FE                  6  LOOP: BNE LOOP
```

Values given to symbols are shown as `=0001`. Lines skipped by conditional assembly
have no address or code. With `-n`, addresses are followed by `T`, `D` or `B` for the
`TEXT`, `DATA` or `BSS` section and start at 0, because the linker sets the final ones.
A listing is also written when there are errors, as far as the assembler got.

## Linking several modules

The `-n` option generates an object file, which can be combined with others
using the `ld` tool from the [aout](https://github.com/mseminatore/aout) project.
Use `EXPORT` for symbols other modules need, and `IMPORT` for symbols defined
elsewhere:

```asm
  IMPORT PRINT
  EXPORT START
START:
  LDX #MSG
  JSR PRINT
  RTS
MSG: FCZ "HELLO"
END START
```

```console
% as09 -n -o main.o main.asm
% as09 -n -o print.o print.asm
% aout/ld/ld -b 0x1000 -o program.out main.o print.o
% aout2bin program.out program.bin
```

Build the linker with `make -C aout`. Use its full path, since most systems have
another `ld`. Building as09 also builds the `aout2bin` tool, which converts a linked
program to a file that the CoCo can load with `LOADM`. It can also make the other formats that as09 does:

```console
% aout2bin -x program.out program.hex
% aout2bin -s program.out program.sv
```

Use `-x` for Intel hex, `-r` for Verilog, `-s` for SystemVerilog, and add `-a` for
an asynchronous ROM. The first byte of a ROM is the lowest address of the program.

The linker decides where code goes, so `ORG` is not allowed in an object file.
Call fixed addresses, such as ROM routines, with `JSR` rather than `BSR` or `LBSR`.
Exported and imported names are converted to upper case.

### Sections

Code and data go in the `TEXT` section unless `SECTION` selects another. Use `DATA`
for initialized variables and `BSS` for uninitialized ones, where only `RMB` is
allowed. You can switch between them at any time:

```asm
  SECTION BSS
COUNT: RMB 1
  SECTION TEXT
START:
  CLR COUNT
```

The linker puts the `DATA` sections of all modules after the code, and `BSS` after
that. Its `-d` and `-u` options choose other addresses, for example to keep
variables in RAM when the code is in ROM. `BSS` is not stored in the `.bin` file, so its
variables hold whatever was in memory. To set them to zero, call `CLRBSS` once at the
start of the program, before using any of them:

```asm
  IMPORT CLRBSS
START:
  JSR CLRBSS
```

It is in the library `lib09.a`, which is built along with as09, so add that when linking:

```console
% aout/ld/ld -b 0x1000 -o program.out main.o lib09.a
```

`CLRBSS` changes `X`, `Y` and `CC`. If you put the stack in `BSS`, don't push anything on
it before the call. To write your own version, `IMPORT` the symbols `BSS_START` and
`BSS_END`, which the linker defines as the first address of `BSS` and the one after it.

### Free memory

`BSS_END` is also where free memory starts, unless you use `-d` or `-u` to put sections
somewhere else. Disk, Extended and Color BASIC keep the highest address of RAM in `$74`:

```asm
  IMPORT BSS_END
START:
  LDX #BSS_END      ; first free address
  STX HEAP
  LDD $74           ; last free address
  SUBD #BSS_END-1   ; bytes free
  STD HEAPSIZE
```

This is for programs above BASIC's own memory, for example after `CLEAR 200,&H3EFF` for one
at `$3F00`, as BASIC's stack is then below the program.

### Allocating memory

`lib09.a` also has routines to allocate and free blocks of memory. Call `HEAPINIT` once, after
`CLRBSS` if you use that, to set the memory they manage:

```asm
  IMPORT HEAPINIT, ALLOC, FREE, BSS_END
START:
  LDX #BSS_END      ; first address
  LDD $74
  SUBD #BSS_END-1   ; size
  JSR HEAPINIT

  LDD #100          ; bytes needed
  JSR ALLOC
  BEQ FULL          ; not enough memory
  STX BUFFER
  ...
  LDX BUFFER
  JSR FREE
```

Routine | Input | Result
------- | ----- | ------
HEAPINIT | `X` = first address, `D` = size | 
ALLOC | `D` = size | `X` = address, or 0 with the zero flag set if there is no room
FREE | `X` = address from `ALLOC`, or 0 to do nothing |

Other registers are kept, except `CC`. The memory is not cleared. Each block uses 2 more
bytes than you ask for, and at least 4. Blocks next to each other are joined when they
are freed. Like `free()` in C, `FREE` can't detect a wrong address or a block that was
already freed, which damages the list of free memory. Don't call these routines from an
interrupt handler if the main program uses them too.

### Text input and output

These routines in `lib09.a` use BASIC's ROM, so they need it to be present and the `DP`
register to be 0, as they are when BASIC starts a program:

Routine | Input | Result
------- | ----- | ------
PRINT | `X` = string that ends with a zero byte | prints it
PRINTDEC | `D` = number | prints it in decimal, unsigned
PRINTHEX | `D` = number | prints it as four hex digits
GETLINE | `X` = buffer, `B` = its size | reads a line, `B` = its length

```asm
  IMPORT PRINT, GETLINE
START:
  LDX #ASK
  JSR PRINT
  LDX #NAME
  LDB #21           ; up to 20 characters and a zero byte
  JSR GETLINE
  BCS QUIT          ; BREAK was pressed
  JSR PRINT
QUIT:
  RTS
ASK: FCZ "NAME? "
  SECTION BSS
NAME: RMB 21
END START
```

`GETLINE` shows what is typed, and the left arrow deletes the last character. The line ends
with a zero byte instead of ENTER. Use `\r` in a string to start a new line. Other registers
are kept, except `CC`.

### Map files

Use the linker's `-m` option to find out where everything is, for example to set a
breakpoint in an emulator:

```console
% aout/ld/ld -b 0x1000 -m program.map -o program.out main.o lib09.a
```

It lists the address and size of each section and module, then all labels by address.

### Libraries

Object files can be collected in a library with the `ar` tool from aout. Only the
modules that a program needs are linked:

```console
% aout/ar/ar r mylib.a print.o input.o
% aout/ld/ld -b 0x1000 -o program.out main.o mylib.a
```

### Numbers, strings and memory

Routine | Input | Result
------- | ----- | ------
MULT16 | `D`, `X` = numbers | product, with the high word in `X` and the low word in `D`
DIV16 | `D` = number, `X` = divisor | `D` = result, `X` = remainder. Carry is set if `X` is 0
PARSENUM | `X` = string | `D` = value of the decimal number there, `X` = what follows it. Carry is set if there is none or it is over 65535
STRCMP | `X`, `Y` = strings | flags, for example `BEQ` if they are equal and `BLO` if `X` comes first
COPYMEM | `X` = from, `Y` = to, `D` = size | copies memory, which may overlap
RANDOM | | `D` = random number from 1 to 65535
SETSEED | `D` = number | `RANDOM` gives the same numbers after this each time

Numbers are unsigned and strings end with a zero byte. Other registers are kept, except
`CC`. `RANDOM` starts with BASIC's timer if you don't use `SETSEED`. It has a variable in
`BSS`, so call `CLRBSS` first. For a number from 0 to 9:

```asm
  JSR RANDOM
  LDX #10
  JSR DIV16         ; the remainder in X
```

### Disk files

These routines load, save and delete whole files on Disk BASIC disks:

Routine | Input | Result
------- | ----- | ------
LOADFILE | `X` = name, `Y` = where to load it, `D` = most bytes | `D` = size
SAVEFILE | `X` = name, `Y` = data, `D` = size in bytes | replaces the file if there is one
DELFILE | `X` = name |

```asm
  LDX #NAME
  LDY #LEVEL
  LDD #1000         ; size of LEVEL
  JSR LOADFILE
  BCS FAILED
  ...
NAME: FCZ "LEVEL1/DAT"
```

The extension is `DAT` if there is none, and a drive can follow as in `"LEVEL1/DAT:1"`.
Names are converted to upper case. BASIC can read the files and the other way around, and
any type of file can be loaded, but a `.BIN` file includes its load addresses.

If carry is set, `D` has the reason:

`D` | Reason
--- | ------
1 | disk error, for example if it is write protected or damaged
2 | there is no such file
3 | the file is larger than the memory for it, or the disk is full
4 | the directory is full
5 | invalid name
6 | there is no Disk BASIC

- `SAVEFILE` writes the new file before it removes the old one. An error or power failure
  doesn't destroy the old one, but the disk needs room for both.
- Don't use these while a BASIC program has files open on the same disk.
- They need `DP` to be 0, use 546 bytes of `BSS`, and leave interrupts enabled. Other registers
  are kept, except `CC`.

### Example program

The `examples` folder has a complete program in three source files. It reads names into a
linked list, prints them, and keeps them in the file `NAMES/DAT` for the next time. Its
Makefile assembles and links them with `lib09.a`, and converts the result to `names.bin`. It
also writes listings and a map file:

```console
% make -C examples
```

Copy `names.bin` to a disk image as `NAMES.BIN`, then load and start it from BASIC:

```
CLEAR 200,&H3EFF
LOADM"NAMES"
EXEC
```

To start your own program, copy the folder inside as09 and change `PROGRAM` and `OBJS` in
the Makefile.

# Building as09

The aout project is a submodule, so clone with `--recurse-submodules` or run
this in an existing clone:

```console
% git submodule update --init --recursive
```

You can build as09 using either Makefile or CMake. For makefile builds use:

```console
% make
```

For CMake builds:

```console
% mkdir build
% cd build
% cmake ..
% cmake --build .
```

# Installing as09

For Unix-like systems a shell script is provided that will install a link to 
the as09 binary in the `/usr/bin/local` folder. You can invoke this using Make
or by running the file links.sh directly.

```console
% make install
```

OR

```console
% sudo ./links.sh
```

# Testing as09

If you make modifications to as09, particularly ones that change the code 
generation you must run the test cases. These compare the hex file output
of the `test.asm` file vs. the baseline file `test.hex`. If there are any
changes then a code generation error may have been introduced. The tests also
link the object files from `tests/link1.asm` and `tests/link2.asm`, comparing the
result to `tests/linked.txt` and `tests/linked.bin`,
and do the same for programs that use sections, libraries, `CLRBSS`, `ALLOC`, `GETLINE`, map files, and high and low bytes of addresses.
Listing files are compared to `tests/listing.lst`, `tests/sect1.lst` and `tests/macro.lst`,
and error messages to `tests/errors.txt`.

The tests can be run via Make or CMake. For makefile usage:

```console
% make test
```

Or for Cmake projects:

```console
% cd build
% ctest
```
