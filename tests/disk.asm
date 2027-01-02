;---------------------------------------------
; disk files with lib09.a, linked by link.cmake
;---------------------------------------------
    IMPORT LOADFILE, SAVEFILE, DELFILE
    EXPORT START
START:
    LDX     #NAME
    LDY     #SCORE
    LDD     #2
    JSR     LOADFILE
    BCS     NEW             ; D = 2 if there is no such file
    JSR     DELFILE
NEW:
    LDD     #2
    JSR     SAVEFILE
    RTS
NAME:
    FCZ     "SCORE/DAT"
    SECTION BSS
SCORE:
    RMB     2
END START
