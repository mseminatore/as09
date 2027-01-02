;---------------------------------------------
; Example program: type some names, then see
; them as a numbered list
;
; The list itself is in list.asm. The Makefile
; links both with the routines in lib09.a
;---------------------------------------------
    IMPORT CLRBSS, HEAPINIT, GETLINE, PRINT ; in lib09.a
    IMPORT BSS_END                          ; defined by the linker
    IMPORT ADDNAME, SHOWNAMES, FREENAMES    ; in list.asm
    EXPORT START

MEMTOP EQU $74              ; BASIC keeps the last address of RAM here
LINESIZE EQU 31             ; 30 characters and a zero byte

START:
    JSR     CLRBSS          ; first, so that all variables are 0

    ; use all memory after the program to store names
    LDD     MEMTOP
    CMPS    #BSS_END
    BLO     SETHEAP
    TFR     S,D             ; BASIC's stack is there too, so stay
    SUBD    #256            ; well below it
SETHEAP:
    LDX     #BSS_END
    SUBD    #BSS_END-1
    JSR     HEAPINIT

    LDX     #HELLO
    JSR     PRINT
READ:
    LDX     #PROMPT
    JSR     PRINT
    LDX     #LINE
    LDB     #LINESIZE
    JSR     GETLINE
    TSTB                    ; an empty line or BREAK is the end
    BEQ     SHOW
    JSR     ADDNAME
    BNE     READ
    LDX     #FULL
    JSR     PRINT
SHOW:
    JSR     SHOWNAMES
    JSR     FREENAMES
    RTS                     ; back to BASIC

    SECTION DATA
HELLO:
    FCZ     "TYPE SOME NAMES, AND JUST ENTER\rWHEN YOU ARE DONE.\r"
PROMPT:
    FCZ     "NAME? "
FULL:
    FCZ     "OUT OF MEMORY\r"

    SECTION BSS
LINE:
    RMB     LINESIZE
END START
