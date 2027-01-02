;---------------------------------------------
; PRINTDEC - print an unsigned number in
; decimal, using BASIC's ROM
;
; D = number
; changes CC
;---------------------------------------------
    EXPORT PRINTDEC

CHROUT EQU $A002            ; address of the ROM routine to print A

PRINTDEC:
    PSHS    D,X,Y
    PSHS    D
    LEAS    -1,S            ; 0,S = digit and 1,S = what is left of D
    LDX     #POWERS
    LDY     #0              ; digits printed
DIGIT:
    LDA     #'0'
    STA     ,S
    LDD     1,S
SUBTRACT:
    CMPD    ,X
    BLO     SMALLER
    SUBD    ,X
    INC     ,S
    BRA     SUBTRACT
SMALLER:
    STD     1,S
    LDA     ,S
    CMPA    #'0'
    BNE     SHOW
    CMPX    #LAST           ; always print the last digit
    BEQ     SHOW
    CMPY    #0              ; but no zeros before the first
    BEQ     SKIP
SHOW:
    JSR     [CHROUT]
    LEAY    1,Y
SKIP:
    LEAX    2,X
    CMPX    #LAST+2
    BNE     DIGIT
    LEAS    3,S
    PULS    D,X,Y,PC

POWERS:
    FDB     10000,1000,100,10
LAST:
    FDB     1
END
