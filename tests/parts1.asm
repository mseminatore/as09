;---------------------------------------------
; high and low bytes of addresses, linked with
; parts2.asm by link.cmake
;---------------------------------------------
    IMPORT EXT
    EXPORT START
START:
    LDA     #>LOCAL         ; local, forward
    LDB     #<LOCAL
    LDA     #EXT/256        ; imported
    LDB     #EXT&255
    LDA     #>EXT + 5       ; of the sum, which carries
    LDB     #<EXT + 5
    LDA     #>EXT - 127
    LDX     #>EXT           ; in a word
    LDY     #LOCAL/256      ; prefixed opcode
    LDA     #>TABLE
    LDA     #(START + $345)/256
    BRA     LOCAL
    SECTION DATA
    RMB     200
TABLE:
    FCB     >TABLE, <TABLE, >LOCAL, <EXT
    FDB     EXT/256, <TABLE
    SECTION TEXT
LOCAL:
    LDA     #>LOCAL         ; local, backward
END START
