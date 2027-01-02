;---------------------------------------------
; DIV16 - divide two unsigned numbers
;
; D = number, X = what to divide it by
; returns D = result, X = remainder. If X is 0
; they are kept and carry is set
; changes CC
;---------------------------------------------
    EXPORT DIV16

DIV16:
    CMPX    #0
    BEQ     ZERO
    PSHS    D,X
    LDA     #16
    PSHS    A               ; 0,S = count, 1,S = D and 3,S = X
    LDD     #0              ; remainder
NEXT:
    ASL     2,S             ; bits of D go out on the left, and
    ROL     1,S             ; those of the result in on the right
    ROLB
    ROLA
    BCS     SUBTRACT
    CMPD    3,S
    BLO     SMALLER
SUBTRACT:
    SUBD    3,S
    INC     2,S
SMALLER:
    DEC     ,S
    BNE     NEXT
    TFR     D,X
    LDD     1,S
    LEAS    5,S
    ANDCC   #$FE
    RTS
ZERO:
    ORCC    #1
    RTS
END
