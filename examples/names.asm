;---------------------------------------------
; Example program: type some names, then see
; them as a numbered list. They are kept in the
; file NAMES/DAT, for the next time
;
; The list itself is in list.asm, and store.asm
; loads and saves it. The Makefile links these
; with the routines in lib09.a
;---------------------------------------------
    IMPORT CLRBSS, HEAPINIT                 ; in lib09.a
    IMPORT GETLINE, PRINT, PRINTDEC
    IMPORT BSS_END                          ; defined by the linker
    IMPORT ADDNAME, SHOWNAMES, FREENAMES    ; in list.asm
    IMPORT LOADNAMES, SAVENAMES             ; in store.asm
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

    JSR     LOADNAMES
    BCC     LOADED
    CMPD    #2              ; no file yet
    BEQ     WELCOME
    CMPD    #6              ; no Disk BASIC, but it still works
    BEQ     WELCOME
    LDX     #CANTLOAD       ; stop, so that the file isn't replaced
    BRA     ERROR
LOADED:
    JSR     SHOWNAMES
WELCOME:
    LDX     #HELLO
    JSR     PRINT
READ:
    LDX     #PROMPT
    JSR     PRINT
    LDX     #LINE
    LDB     #LINESIZE
    JSR     GETLINE
    BCS     QUIT            ; BREAK, so don't save
    TSTB
    BEQ     SHOW            ; an empty line is the end
    LDA     ,X
    CMPA    #'*'
    BEQ     ERASE
    CLRA                    ; D = length
    JSR     ADDNAME
    BEQ     ISFULL
    BRA     CHANGE
ERASE:
    JSR     FREENAMES
CHANGE:
    LDA     #1
    STA     CHANGED
    BRA     READ
ISFULL:
    LDX     #FULL
    JSR     PRINT
SHOW:
    JSR     SHOWNAMES
    TST     CHANGED
    BEQ     QUIT
    JSR     SAVENAMES
    LDX     #CANTSAVE
    BCS     ERROR
    LDX     #SAVED
    JSR     PRINT
QUIT:
    JSR     FREENAMES
    RTS                     ; back to BASIC

ERROR:                      ; X = message, D = reason
    JSR     PRINT
    JSR     PRINTDEC
    LDX     #NEWLINE
    JSR     PRINT
    BRA     QUIT

    SECTION DATA
HELLO:
    FCZ     "TYPE SOME NAMES, AND JUST ENTER\rTO SAVE THEM. * ERASES THE LIST\rAND BREAK QUITS WITHOUT SAVING.\r"
PROMPT:
    FCZ     "NAME? "
FULL:
    FCZ     "OUT OF MEMORY\r"
SAVED:
    FCZ     "SAVED\r"
CANTLOAD:
    FCZ     "CAN'T LOAD NAMES, ERROR "
CANTSAVE:
    FCZ     "CAN'T SAVE NAMES, ERROR "
NEWLINE:
    FCZ     "\r"

    SECTION BSS
LINE:
    RMB     LINESIZE
CHANGED:
    RMB     1               ; not 0 if the file has to be written
END START
