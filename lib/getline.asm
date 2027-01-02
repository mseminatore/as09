;---------------------------------------------
; GETLINE - read a line from the keyboard and
; show it on the screen, using BASIC's ROM. The
; left arrow deletes the last character
;
; X = where to store it, B = size of that in
; bytes, including the zero byte at the end
; returns B = length, with carry set if it was
; stopped with BREAK, when the line is empty
; changes CC
;---------------------------------------------
    EXPORT GETLINE

POLCAT EQU $A000            ; address of the ROM routine to read a key
CHROUT EQU $A002            ; and of the one to print A
CURPOS EQU $88              ; address of the cursor on the screen
CURSOR EQU $80              ; black block

GETLINE:
    PSHS    A,X,U
    TSTB
    BEQ     NOROOM
    DECB
    PSHS    B               ; most characters
    CLRB
WAIT:
    LDU     CURPOS
    LDA     ,U
    PSHS    A               ; what is under the cursor
    LDA     #CURSOR
    STA     ,U
KEY:
    PSHS    B,X,U
    JSR     [POLCAT]
    PULS    B,X,U           ; this doesn't change Z
    BEQ     KEY
    PSHS    A
    LDA     1,S
    STA     ,U
    PULS    A
    LEAS    1,S

    CMPA    #3              ; BREAK
    BEQ     STOPPED
    CMPA    #13             ; ENTER
    BEQ     FINISHED
    CMPA    #8              ; left arrow
    BEQ     DELETE
    CMPA    #32
    BLO     WAIT
    CMPB    ,S
    BHS     WAIT            ; the buffer is full
    STA     ,X+
    INCB
    BRA     ECHO
DELETE:
    TSTB
    BEQ     WAIT
    LEAX    -1,X
    DECB
ECHO:
    JSR     [CHROUT]
    BRA     WAIT

STOPPED:
    LDA     #13
    JSR     [CHROUT]
    LDX     2,S             ; start of the buffer
    CLR     ,X
    CLRB
    LEAS    1,S
    ORCC    #1
    PULS    A,X,U,PC
FINISHED:
    JSR     [CHROUT]
    CLR     ,X
    LEAS    1,S
NOROOM:
    ANDCC   #$FE
    PULS    A,X,U,PC
END
