;---------------------------------------------
; PARSENUM - get the value of a decimal number
; in a string, after any spaces
;
; X = string
; returns D = number, X = the first character
; after it. Carry is set if there is no number
; or it is over 65535, and then D is 0 and X is
; where it should be
; changes CC
;---------------------------------------------
    EXPORT PARSENUM

PARSENUM:
    LDA     ,X+
    CMPA    #32
    BEQ     PARSENUM
    LEAX    -1,X
    PSHS    X
    LDD     #0
    PSHS    D               ; 0,S = value, 2,S = where it starts
NEXT:
    LDB     ,X
    SUBB    #'0'
    CMPB    #9
    BHI     ENDED
    LEAX    1,X
    PSHS    B
    LDD     1,S
    CMPD    #6553           ; 10 times more must fit
    BHI     OVERFLOW
    ASLB
    ROLA
    PSHS    D
    ASLB
    ROLA
    ASLB
    ROLA
    ADDD    ,S++            ; 2 + 8 times the value
    ADDB    ,S
    ADCA    #0
    BCS     OVERFLOW
    LEAS    1,S
    STD     ,S
    BRA     NEXT
OVERFLOW:
    LEAS    1,S
    BRA     INVALID
ENDED:
    CMPX    2,S
    BEQ     INVALID         ; no digits
    LDD     ,S
    LEAS    4,S
    ANDCC   #$FE
    RTS
INVALID:
    LDD     #0
    LDX     2,S
    LEAS    4,S
    ORCC    #1
    RTS
END
