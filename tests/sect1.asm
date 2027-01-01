;---------------------------------------------
; section test, linked with sect2.asm by
; link.cmake
;---------------------------------------------
    IMPORT COUNT, TABLE, NEXT
    EXPORT START, BUFFER

START:
    LDX     #BUFFER         ; bss, forward
    LDY     PTR             ; data, forward
    LDA     TABLE + 1       ; data in other module
    STA     COUNT           ; bss in other module
    LEAX    PTR,PCR         ; PC relative to data
    LDB     PTR,X
    LBSR    NEXT
    SECTION DATA
PTR:
    FDB     BUFFER + 2, START, TABLE, PTR, AGAIN
PTREND:
    FCB     PTREND - PTR    ; distance is constant
    SECTION BSS
    RMB     1
BUFFER:
    RMB     8
BUFEND:
    SECTION TEXT            ; continues after LBSR
AGAIN:
    LDD     #BUFEND - BUFFER
    LDX     #BUFEND         ; bss, backward
    LDY     #PTR + 1        ; data, backward
    LBRA    START
END START
