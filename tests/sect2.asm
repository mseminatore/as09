;---------------------------------------------
; section test, second module
;---------------------------------------------
    IMPORT BUFFER
    EXPORT COUNT, TABLE, NEXT

    SECTION BSS
COUNT:
    RMB     2
    SECTION DATA
TABLE:
    FCB     1, 2, 3
    FDB     TABLE, NEXT, COUNT + 1, BUFFER
    SECTION TEXT
NEXT:
    INC     COUNT
    LDX     #TABLE
    RTS
END
