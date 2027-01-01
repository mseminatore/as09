;---------------------------------------------
; object file test, main module. Linked with
; link2.asm by link.cmake
;---------------------------------------------
    IMPORT PRINT, COUNT, MAXLEN
    EXPORT START, MSG

CHAROUT EQU $A002

START:
    LDX     #MSG            ; local, forward
    LDY     #MSG + 1        ; prefixed opcode with addend
    JSR     PRINT           ; imported
    lbsr    print           ; imported, PC relative
    LBEQ    PRINT
    LDA     #MAXLEN         ; imported constant, 8 bit
    CMPA    #MAXLEN - 1
    LDB     COUNT
    STY     COUNT + 1
    JSR     [CHAROUT]       ; absolute address
    JSR     [VECTOR]
    LDU     [VECTOR + 2]
    LDA     MSG,X           ; indexed, 16 bit offset
    LDY     [COUNT,X]
    LEAX    MSG,PCR         ; PC relative
    LDY     PRINT + 1,PCR
    LDX     #START          ; local, backward
    LDX     #*
    BNE     START
    BRA     DONE
MSG:    FCC "HI"
MSGEND:
VECTOR: FDB PRINT, START, MSG + 1, $1234, COUNT - 1
        FCB MAXLEN, 1, MAXLEN + 1
DONE:
    LDD     #MSGEND - MSG   ; distance is constant
    RTS
END START
