;---------------------------------------------
; clearing BSS, linked with lib09.a and
; sect2.asm by link.cmake
;---------------------------------------------
    IMPORT CLRBSS, COUNT
    EXPORT START, BUFFER
START:
    LBSR    CLRBSS
    INC     COUNT
    LDA     BUFFER
    RTS
    SECTION BSS
BUFFER:
    RMB     300
END START
