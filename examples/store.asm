;---------------------------------------------
; Keeps the list of names on disk, as a text
; file with one name on each line. BASIC can
; read it too, with INPUT#
;---------------------------------------------
    IMPORT LOADFILE, SAVEFILE, DELFILE      ; in lib09.a
    IMPORT ADDNAME, FIRST                   ; in list.asm
    EXPORT LOADNAMES, SAVENAMES

MAXFILE EQU 4096
CR EQU 13

    SECTION DATA
FILENAME:
    FCZ     "NAMES/DAT"

    SECTION BSS
FILEEND:
    RMB     2
FILE:
    RMB     MAXFILE+1       ; and the end of the last line

    SECTION TEXT
;---------------------------------------------
; add the names in the file to the list
;
; if it fails carry is set and D is the reason,
; the same ones as for LOADFILE
;---------------------------------------------
LOADNAMES:
    PSHS    X,Y
    LDX     #FILENAME
    LDY     #FILE
    LDD     #MAXFILE
    JSR     LOADFILE
    BCS     RETURN
    LEAX    D,Y
    STX     FILEEND
    LDA     #CR             ; in case the last line has none
    STA     ,X
    LDX     #FILE
NEXTLINE:
    CMPX    FILEEND
    BHS     LOADED
    TFR     X,Y
FINDEND:
    LDA     ,Y+
    CMPA    #CR
    BNE     FINDEND
    CLR     -1,Y            ; now it is a string
    PSHS    X
    TFR     Y,D
    SUBD    ,S++
    SUBD    #1              ; its length
    BEQ     SKIP
    JSR     ADDNAME
    BEQ     TOOLARGE
SKIP:
    TFR     Y,X
    BRA     NEXTLINE
LOADED:
    LDD     #0
    ANDCC   #$FE
RETURN:
    PULS    X,Y,PC
TOOLARGE:
    LDD     #3
    ORCC    #1
    PULS    X,Y,PC

;---------------------------------------------
; write all names to the file, or delete it if
; there are none
;
; returns the same as LOADNAMES
;---------------------------------------------
SAVENAMES:
    PSHS    X,Y,U
    LDY     #FILE
    LDU     FIRST
    BEQ     NONAMES
NEXTNAME:
    LEAX    2,U             ; the name is after the next address
COPY:
    CMPY    #FILE+MAXFILE
    BHS     NOROOM
    LDA     ,X+
    BEQ     ENDNAME
    STA     ,Y+
    BRA     COPY
ENDNAME:
    LDA     #CR
    STA     ,Y+
    LDU     ,U
    BNE     NEXTNAME

    TFR     Y,D
    SUBD    #FILE
    LDX     #FILENAME
    LDY     #FILE
    JSR     SAVEFILE
    PULS    X,Y,U,PC
NONAMES:
    LDX     #FILENAME
    JSR     DELFILE
    BCC     DELETED
    CMPD    #2              ; there was no file, which is fine
    BNE     FAILED
DELETED:
    ANDCC   #$FE
    PULS    X,Y,U,PC
NOROOM:
    LDD     #3
FAILED:
    ORCC    #1
    PULS    X,Y,U,PC
END
