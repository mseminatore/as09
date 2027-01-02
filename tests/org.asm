;---------------------------------------------
; several ORGs, by link.cmake
;---------------------------------------------
    ORG     $0400           ; only reserves space, so it isn't loaded
SCREEN:
    RMB     512
SCREND:
    ORG     $3F00
START:
    LDX     #SCREEN
    LDY     #TABLE          ; forward, in another region
    LBSR    HIGH
    LDA     TABLE,PCR
    BRA     NEAR
    ORG     *               ; continues here
NEAR:
    JMP     START
SIZE EQU *-START
    ORG     $E000
HIGH:
    LDX     #SCREND
    LBSR    TABLE           ; backward by more than 32K, so it wraps
    LBRA    START
    ORG     START+$100      ; lower than the last one
TABLE:
    FDB     TABLE,HIGH,SIZE
    RMB     2               ; loaded, as it is between data
    FCB     1
    ORG     $5000
VARS:
    RMB     10
    ORG     $5004           ; space can overlap
    RMB     2
    ORG     $FFFE
    FDB     START           ; up to the last address
END START
