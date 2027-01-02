;---------------------------------------------
; COPYMEM - copy memory, which may overlap
;
; X = from, Y = to, D = size in bytes
; changes CC
;---------------------------------------------
    EXPORT COPYMEM

COPYMEM:
    PSHS    D,X,Y,U
    CMPD    #0
    BEQ     COPIED
    CMPY    2,S
    BLS     FORWARD
    LEAX    D,X             ; start at the end, as the start of the
    LEAY    D,Y             ; copy may be the end of the original
BACKWARD:
    LDA     ,-X
    STA     ,-Y
    CMPX    2,S
    BNE     BACKWARD
    BRA     COPIED
FORWARD:
    LEAU    D,X
    PSHS    U
NEXT:
    LDA     ,X+
    STA     ,Y+
    CMPX    ,S
    BNE     NEXT
    LEAS    2,S
COPIED:
    PULS    D,X,Y,U,PC
END
