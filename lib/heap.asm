;---------------------------------------------
; HEAPINIT, ALLOC and FREE - allocate memory
;
; A block starts with its size in bytes, which
; includes these two. In a free block the address
; of the next one follows, or 0 if it is the last.
; The list is in order of address, so that a freed
; block can be joined to the ones next to it
;---------------------------------------------
    EXPORT HEAPINIT, ALLOC, FREE

MINSIZE EQU 4               ; room for the size and next block

    SECTION BSS
FREELIST:
    RMB     2               ; first free block, or 0

    SECTION TEXT
;---------------------------------------------
; set the memory to use. Anything allocated
; before is forgotten
;
; X = first address, D = size in bytes
; changes CC
;---------------------------------------------
HEAPINIT:
    PSHS    X
    CMPD    #MINSIZE
    BHS     INIT
    LDX     #0              ; too small to use
    BRA     SETLIST
INIT:
    STD     ,X
    CLR     2,X
    CLR     3,X
SETLIST:
    STX     FREELIST
    PULS    X,PC

;---------------------------------------------
; allocate memory, which is not cleared
;
; D = size in bytes
; returns X = address, or 0 with Z set if there
; is no block that is large enough
; changes CC
;---------------------------------------------
ALLOC:
    PSHS    D,Y,U
    ADDD    #2              ; for the size
    BCS     NONE
    CMPD    #MINSIZE
    BHS     SEARCH
    LDD     #MINSIZE
SEARCH:
    LDY     #FREELIST       ; where the address of X is stored
NEXT:
    LDX     ,Y
    BEQ     NONE
    CMPD    ,X
    BLS     FOUND
    LEAY    2,X
    BRA     NEXT
FOUND:
    PSHS    D
    LDD     ,X
    SUBD    ,S
    CMPD    #MINSIZE
    BLO     WHOLE
    STD     ,X              ; use the end, the rest stays free
    LEAX    D,X
    PULS    D
    STD     ,X
    BRA     GOTIT
WHOLE:
    LEAS    2,S             ; too little is left for another block
    LDU     2,X
    STU     ,Y
GOTIT:
    LEAX    2,X             ; never 0, so this clears Z
    PULS    D,Y,U,PC
NONE:
    LDX     #0
    PULS    D,Y,U,PC

;---------------------------------------------
; free memory
;
; X = address from ALLOC, 0 is ignored
; changes CC
;---------------------------------------------
FREE:
    PSHS    D,X,Y,U
    CMPX    #0
    BEQ     FREED
    LEAX    -2,X
    PSHS    X
    LDY     #FREELIST       ; find the free blocks on both sides
FIND:
    LDU     ,Y
    BEQ     INSERT
    CMPU    ,S
    BHI     INSERT
    LEAY    2,U
    BRA     FIND
INSERT:
    LEAS    2,S
    STU     2,X
    STX     ,Y

    CMPU    #0              ; join it to the next one?
    BEQ     PREVIOUS
    TFR     X,D
    ADDD    ,X
    CMPD    2,X
    BNE     PREVIOUS
    LDD     ,X
    ADDD    ,U
    STD     ,X
    LDD     2,U
    STD     2,X
PREVIOUS:
    CMPY    #FREELIST       ; and to the previous one?
    BEQ     FREED
    LEAY    -2,Y
    TFR     Y,D
    ADDD    ,Y
    PSHS    D
    CMPX    ,S++
    BNE     FREED
    LDD     ,Y
    ADDD    ,X
    STD     ,Y
    LDD     2,X
    STD     2,Y
FREED:
    PULS    D,X,Y,U,PC
END
