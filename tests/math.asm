;---------------------------------------------
; numbers and memory with lib09.a, linked by
; link.cmake
;---------------------------------------------
    IMPORT MULT16, DIV16, PARSENUM, STRCMP, COPYMEM, RANDOM, SETSEED
    EXPORT START
START:
    LDX     #TEXT
    JSR     PARSENUM        ; 1234
    LDX     #100
    JSR     DIV16           ; 12 and 34
    JSR     MULT16          ; 408
    JSR     SETSEED
    JSR     RANDOM
    LDX     #TEXT
    LDY     #COPY
    LDD     #6              ; with the zero byte
    JSR     COPYMEM
    JSR     STRCMP          ; equal
    RTS
TEXT:
    FCZ     " 1234"
    SECTION BSS
COPY:
    RMB     10
END START
