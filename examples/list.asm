;---------------------------------------------
; A linked list of names, each in its own block
; of memory: the address of the next one, or 0
; if it is the last, and then the name
;---------------------------------------------
    IMPORT ALLOC, FREE, PRINT, PRINTDEC     ; in lib09.a
    EXPORT ADDNAME, SHOWNAMES, FREENAMES
    EXPORT FIRST                            ; for store.asm

    SECTION BSS             ; all 0 at the start
FIRST:
    RMB     2
LAST:
    RMB     2
COUNT:
    RMB     2

    SECTION DATA
NAMES:
    FCZ     " NAMES:\r"
SEPARATOR:
    FCZ     ". "
NEWLINE:
    FCZ     "\r"

    SECTION TEXT
;---------------------------------------------
; add a name to the end of the list
;
; X = name, D = its length
; returns with Z set if there is no memory left
;---------------------------------------------
ADDNAME:
    PSHS    D,X,Y,U
    TFR     X,Y
    ADDD    #3              ; next address and zero byte
    JSR     ALLOC
    BEQ     ADDED
    CLR     ,X
    CLR     1,X
    LDU     LAST
    BEQ     ISFIRST
    STX     ,U
    BRA     ISLAST
ISFIRST:
    STX     FIRST
ISLAST:
    STX     LAST
    LEAX    2,X
COPY:
    LDA     ,Y+
    STA     ,X+
    BNE     COPY
    LDX     COUNT
    LEAX    1,X             ; not 0, so this clears Z
    STX     COUNT
ADDED:
    PULS    D,X,Y,U,PC

;---------------------------------------------
; print all names with their number
;---------------------------------------------
SHOWNAMES:
    PSHS    D,X,Y
    LDD     COUNT
    JSR     PRINTDEC
    LDX     #NAMES
    JSR     PRINT
    LDD     #1
    LDY     FIRST
    BEQ     SHOWN
SHOWNEXT:
    JSR     PRINTDEC
    LDX     #SEPARATOR
    JSR     PRINT
    LEAX    2,Y
    JSR     PRINT
    LDX     #NEWLINE
    JSR     PRINT
    ADDD    #1
    LDY     ,Y
    BNE     SHOWNEXT
SHOWN:
    PULS    D,X,Y,PC

;---------------------------------------------
; free the memory of all names
;---------------------------------------------
FREENAMES:
    PSHS    D,X,Y
    LDX     FIRST
    BEQ     FREED
FREENEXT:
    LDY     ,X              ; before the block is gone
    JSR     FREE
    TFR     Y,X
    CMPX    #0
    BNE     FREENEXT
FREED:
    LDD     #0
    STD     FIRST
    STD     LAST
    STD     COUNT
    PULS    D,X,Y,PC
END
