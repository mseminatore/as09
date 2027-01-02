;---------------------------------------------
; PRINTHEX - print a number as four hex digits,
; using BASIC's ROM
;
; D = number
; changes CC
;---------------------------------------------
    EXPORT PRINTHEX

CHROUT EQU $A002            ; address of the ROM routine to print A

PRINTHEX:
    PSHS    D
    BSR     BYTE
    LDA     1,S
    BSR     BYTE
    PULS    D,PC

BYTE:
    PSHS    A
    LSRA
    LSRA
    LSRA
    LSRA
    BSR     NIBBLE
    PULS    A
    ANDA    #$0F
NIBBLE:
    ADDA    #'0'
    CMPA    #'9'
    BLS     SHOW
    ADDA    #'A'-'9'-1
SHOW:
    JMP     [CHROUT]
END
