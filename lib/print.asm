;---------------------------------------------
; PRINT - print a string, using BASIC's ROM
;
; X = string that ends with a zero byte (FCZ)
; changes CC
;---------------------------------------------
    EXPORT PRINT

CHROUT EQU $A002            ; address of the ROM routine to print A

PRINT:
    PSHS    A,X
NEXT:
    LDA     ,X+
    BEQ     DONE
    JSR     [CHROUT]
    BRA     NEXT
DONE:
    PULS    A,X,PC
END
