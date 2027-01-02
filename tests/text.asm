;---------------------------------------------
; text input and output with lib09.a, linked
; by link.cmake
;---------------------------------------------
LINESIZE EQU 21
    IMPORT PRINT, PRINTDEC, PRINTHEX, GETLINE
    EXPORT START
START:
    LDX     #ASK
    JSR     PRINT
    LDX     #LINE
    LDB     #LINESIZE
    JSR     GETLINE
    BCS     START           ; BREAK
    JSR     PRINT
    LDX     #LENGTH
    JSR     PRINT
    CLRA
    JSR     PRINTDEC
    LDX     #HEX
    JSR     PRINT
    JSR     PRINTHEX
    RTS
ASK:
    FCZ     "NAME? "
LENGTH:
    FCZ     "\rLENGTH "
HEX:
    FCZ     " = $"
    SECTION BSS
LINE:
    RMB     LINESIZE
END START
