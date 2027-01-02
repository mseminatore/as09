;---------------------------------------------
; allocating memory after the program, linked
; with lib09.a by link.cmake
;---------------------------------------------
    IMPORT HEAPINIT, ALLOC, FREE, CLRBSS, BSS_END
    EXPORT START
START:
    JSR     CLRBSS
    LDX     #BSS_END        ; first free address
    LDD     $74             ; last address of RAM
    SUBD    #BSS_END-1
    JSR     HEAPINIT
    LDD     #100
    JSR     ALLOC
    BEQ     FULL
    STX     BLOCK
    JSR     FREE
FULL:
    RTS
    SECTION BSS
BLOCK:
    RMB     2
END START
