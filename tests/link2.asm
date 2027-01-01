;---------------------------------------------
; object file test, second module
;---------------------------------------------
    IMPORT MSG, START
    EXPORT PRINT, COUNT, MAXLEN, ALIAS

MAXLEN  EQU 32

COUNT:  RMB 3
PRINT:
    LDX     #MSG
    LDA     COUNT
    BEQ     EXIT
    JSR     LOCAL
    LBRA    START
LOCAL:
    LDX     #ALIAS
EXIT:
    RTS
ALIAS   EQU LOCAL + 1
END
