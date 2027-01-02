;---------------------------------------------
; CLRBSS - set the BSS section of a linked
; program to zero. Call it once at the start,
; before using any variables in BSS
;
; changes X, Y and CC
;---------------------------------------------
    IMPORT BSS_START, BSS_END   ; defined by the linker
    EXPORT CLRBSS

CLRBSS:
    PULS    Y               ; return address, in case the stack is in BSS
    LDX     #BSS_START
    BRA     CHECK
LOOP:
    CLR     ,X+
CHECK:
    CMPX    #BSS_END        ; not BLO, as the end can be $10000
    BNE     LOOP
    JMP     ,Y
END
