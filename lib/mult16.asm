;---------------------------------------------
; MULT16 - multiply two unsigned numbers
;
; D, X = numbers
; returns the 32-bit product, with the high word
; in X and the low word in D
; changes CC
;---------------------------------------------
    EXPORT MULT16

MULT16:
    PSHS    D,X             ; at 4,S and 6,S
    LEAS    -4,S            ; product
    LDA     5,S
    LDB     7,S
    MUL
    STD     2,S
    LDA     4,S
    LDB     6,S
    MUL
    STD     ,S
    LDA     4,S
    LDB     7,S
    BSR     ADDMID
    LDA     5,S
    LDB     6,S
    BSR     ADDMID
    LDX     ,S
    LDD     2,S
    LEAS    8,S
    RTS

ADDMID:                     ; the return address is on the stack too
    MUL
    ADDD    3,S
    STD     3,S
    BCC     ADDED
    INC     2,S
ADDED:
    RTS
END
