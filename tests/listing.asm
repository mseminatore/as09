;---------------------------------------------
; listing file, compared with listing.lst by
; link.cmake. Also tests conditional assembly
;---------------------------------------------
    ORG     $1000
DEBUG   EQU 1
COUNT   SET -2

START:  LDX     #MSG        ; forward reference
LOOP:   BNE     LOOP
    IF DEBUG                ; comment
    LDA     #1
    IF DEBUG-1
    LDA     #99
    IF 0
    ELSE
    LDA     #98
    ENDIF
    ELSE                    ; nested
    LDA     #2
    ENDIF
    ELSE
    this isn't "assembled
    ENDIF
    INCLUDE "listing.inc"   ; the rest of this line comes later
    IFNDEF MISSING
    COND 0
    LDA     #4
    ENDC
    LDB     #5
    ENDIF
MSG:    FCC "Hello there, world" FCB 13,0
        FCC 'Loop','A','LOOP'
BUF:    RMB 20
TABLE:  FDB MSG, BUF,
            TABLE
LAST:
    RTS
END START
