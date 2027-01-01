;---------------------------------------------
; macros and -D, compared with macro.lst by
; link.cmake, which defines DEBUG and SIZE
;---------------------------------------------
    ORG     $1000

GRAPH MACRO                 ; as in the Disk EDTASM+ manual
    LDA     \0              ; comments aren't changed, \0
    LDX     \1
\.A: STA    ,X+
    CMPX    \1+$10
    BNE     \.A
    ENDM

TEXT macro
    FCC     \0, "\n\0" FCB NARG     ; nor are strings
    endm

OPT MACRO                   ; \1 is optional
    IF NARG-1
    LDB     \1
    ELSE
    LDB     #NARG
    ENDIF
    ENDM

OUTER MACRO                 ; calls others
    TEXT    "a;b, c"
    OPT     \0
    INCLUDE "listing.inc"
    OPT     \0, \B
    LDB     #NARG
    ENDM

LOADS MACRO
    LDA     \0
    LDA     \1
    ENDM

REPEAT MACRO                ; calls itself
N   SET N-1
    FCB     N
    IF N
    REPEAT
    ENDIF
    ENDM

NONE MACRO
    ENDM

START:
    GRAPH   #$F8,#$450      ; first
L2: graph   #$F7 , #$500
    LDA     #NARG
    OUTER   #3,1,2,3,4,5,6,7,8,9,10,#99
    LOADS   (5,X),([6,X])
    LOADS   (L2),#(1+2)*2
N   SET 3
    REPEAT
    NONE
    RMB     NARG            ; 0
NONE: LDX   #NONE           ; a label can have the same name
    IFDEF GRAPH
    LDB     #SIZE
    ENDIF
END START
