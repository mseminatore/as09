;---------------------------------------------
; RANDOM - get a random number from 1 to 65535.
; Each comes once before they start to repeat
;
; returns D = number
; changes CC
;
; SETSEED - choose where RANDOM starts, for the
; same numbers every time. Otherwise, or if it is
; 0, that depends on BASIC's timer
;
; D = number
; changes CC
;---------------------------------------------
    EXPORT RANDOM, SETSEED

TIMER EQU $112              ; BASIC counts here, 60 times per second

    SECTION BSS
SEED:
    RMB     2

    SECTION TEXT
SETSEED:
    STD     SEED
    RTS

RANDOM:                     ; 16-bit xorshift
    LDD     SEED
    BNE     SEEDED
    LDD     TIMER
    ORB     #1
SEEDED:
    PSHS    D
    LSRA                    ; D = D ^ D << 7
    TFR     B,A
    RORA
    LDB     #0              ; not CLRB, which changes carry
    RORB
    EORA    ,S+
    EORB    ,S+
    PSHS    B               ; D = D ^ D >> 9
    TFR     A,B
    LSRB
    EORB    ,S+
    PSHS    B               ; D = D ^ D << 8
    EORA    ,S+
    STD     SEED
    RTS
END
