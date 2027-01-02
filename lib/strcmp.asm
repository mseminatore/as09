;---------------------------------------------
; STRCMP - compare two strings that end with a
; zero byte
;
; X, Y = strings
; returns with CC set as CMPX does, so that BEQ
; branches if they are equal, and BLO if X comes
; before Y
;---------------------------------------------
    EXPORT STRCMP

STRCMP:
    PSHS    A,X,Y
NEXT:
    LDA     ,X+
    CMPA    ,Y+
    BNE     DIFFER
    TSTA
    BNE     NEXT
DIFFER:
    PULS    A,X,Y,PC
END
