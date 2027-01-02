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
    ; comparisons with zero, only the values 1 to 10 are assembled
VERSION EQU 2
    IFEQ VERSION-2
    FCB 1
    ENDIF
    IFEQ VERSION-3
    FCB 99
    ELSE
    FCB 2
    ENDIF
    IFNE VERSION-3
    FCB 3
    ENDIF
    IFGT VERSION-1
    FCB 4
    ENDIF
    IFGT VERSION-2
    FCB 99
    ENDIF
    IFGE VERSION-2
    FCB 5
    ENDIF
    IFGE VERSION-3
    FCB 99
    IFLT 1                  ; nested in skipped lines
    ELSE
    FCB 99
    ENDIF
    FCB 99
    ENDIF
    IFLT VERSION-3
    FCB 6
    ENDIF
    IFLT VERSION-2
    FCB 99
    ENDIF
    IFLE VERSION-2
    FCB 7
    ENDIF
    IFLE VERSION-3
    FCB 8
    ENDIF
    IFLE VERSION-1
    FCB 99
    ENDIF
    IFLT COUNT
    FCB 9
    ENDIF
    IFGT $FFFF              ; not -1
    FCB 10
    ENDIF
MSG:    FCC "Hello there, world" FCB 13,0
        FCC 'Loop','A','LOOP'
BUF:    RMB 20
TABLE:  FDB MSG, BUF,
            TABLE
LAST:
    RTS
    IF DEBUG
    END START               ; nothing is read after this
    ELSE
    END LAST
    ENDIF
Notes that aren't "assembled (or listed)
    ENDIF
