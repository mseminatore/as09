;---------------------------------------------
; LOADFILE, SAVEFILE and DELFILE - whole files on
; Disk BASIC disks
;
; X = name, a string such as "LEVEL1/DAT". A dot
; can be used for the slash, and the extension is
; DAT if there is none. A drive can follow, as in
; "LEVEL1/DAT:1", otherwise it is drive 0
;
; If it fails they return with carry set and one
; of these in D:
;   1  the disk can't be read or written, or its
;      file table is damaged
;   2  there is no such file
;   3  not enough room, in memory or on the disk
;   4  the directory is full
;   5  invalid name
;   6  there is no Disk BASIC
;
; This only uses the documented parts of the ROM,
; the sector routine and its parameters. The disk
; has 68 granules of 9 sectors. Track 17 has the
; file table in sector 2, with the next granule of
; the file for each one, $C0 + the sectors used in
; the last one, or $FF if it is free. The directory
; is in sectors 3 to 11
;---------------------------------------------
    EXPORT LOADFILE, SAVEFILE, DELFILE

DSKCON EQU $C004            ; address of the ROM's sector routine
DCPARAM EQU $C006           ; and of its parameters:
OPCODE EQU 0                ; 2 = read, 3 = write
DRIVENUM EQU 1
TRACK EQU 2
SECTNUM EQU 3
ADDRESS EQU 4
STATUS EQU 6                ; 0 if it worked

READOP EQU 2
WRITEOP EQU 3

GRANULES EQU 68
DIRTRACK EQU 17
FATSECT EQU 2
DIRFIRST EQU 3
DIRLAST EQU 11

ENTSIZE EQU 32              ; directory entry: name and extension,
ENTTYPE EQU 11              ; type, text flag,
ENTGRAN EQU 13              ; first granule
ENTLAST EQU 14              ; and bytes in the last sector

    SECTION BSS
STACK:
    RMB     2               ; to return from anywhere if it fails
NAME:
    RMB     11
DRIVE:
    RMB     1
BUFFER:
    RMB     2               ; address of the next byte of the file
SIZE:
    RMB     2               ; bytes left
TOTAL:
    RMB     2
SECTORS:
    RMB     2
LASTSIZE:
    RMB     2
GRANULE:
    RMB     1               ; current position in the file
GSECTOR:
    RMB     1               ; 0 to 8
FIRSTGR:
    RMB     1
OLDGR:
    RMB     1               ; of the file to replace, or $FF
DIRSECT:
    RMB     1               ; where an entry is
DIRENTRY:
    RMB     2
FREESECT:
    RMB     1               ; first unused entry, sector 0 if none
FREEENT:
    RMB     2
FAT:
    RMB     256
SECTOR:
    RMB     256

    SECTION TEXT
;---------------------------------------------
; load a file
;
; X = name, Y = where to load it, D = most bytes
; returns D = size. Nothing is loaded if it is
; larger than that
; changes CC
;---------------------------------------------
LOADFILE:
    PSHS    X,Y,U
    STS     STACK
    STD     SIZE
    STY     BUFFER
    LBSR    PREPARE
    LBSR    FINDFILE
    LBCS    NOTFOUND
    LDB     ENTGRAN,X
    STB     GRANULE
    LDD     ENTLAST,X
    STD     LASTSIZE
    CMPD    #256
    LBHI    DAMAGED

    ; count the sectors of the file
    LDX     #0
    LDB     GRANULE
COUNT:
    CMPB    #GRANULES
    LBHS    DAMAGED
    CMPX    #GRANULES*9     ; does it go in circles?
    LBHS    DAMAGED
    LDU     #FAT
    LDB     B,U
    CMPB    #$C0
    BHS     COUNTED
    LEAX    9,X
    BRA     COUNT
COUNTED:
    ANDB    #$3F
    CMPB    #9
    LBHI    DAMAGED
    ABX

    ; all but the last are full
    LDD     #0
    CMPX    #0
    BEQ     SIZED
    LEAX    -1,X
    CMPX    #256
    LBHS    NOROOM
    TFR     X,D
    TFR     B,A
    CLRB
    ADDD    LASTSIZE
    LBCS    NOROOM
SIZED:
    CMPD    SIZE
    LBHI    NOROOM
    STD     SIZE
    STD     TOTAL
    CLR     GSECTOR
LOADNEXT:
    LDD     SIZE
    BEQ     FINISHED
    CMPD    #256
    BLO     LOADLAST
    LDX     BUFFER
    LDA     #READOP
    LBSR    FILEIO
    LBSR    ADVANCE
    BRA     LOADNEXT
LOADLAST:
    LDX     #SECTOR         ; don't write after the end
    LDA     #READOP
    LBSR    FILEIO
    LDX     #SECTOR
    LDY     BUFFER
    LDB     SIZE+1
LOADCOPY:
    LDA     ,X+
    STA     ,Y+
    DECB
    BNE     LOADCOPY
FINISHED:
    LDD     TOTAL
    ANDCC   #$FE
    PULS    X,Y,U,PC

;---------------------------------------------
; save a file. If there is one with this name it
; is replaced, but only once the new one has been
; written, so there must be room for both
;
; X = name, Y = data, D = size in bytes
; changes CC
;---------------------------------------------
SAVEFILE:
    PSHS    X,Y,U
    STS     STACK
    STD     SIZE
    STD     TOTAL
    STY     BUFFER
    LBSR    PREPARE
    LDA     #$FF
    STA     OLDGR
    LBSR    FINDFILE
    BCS     NEWENTRY
    LDA     ENTGRAN,X
    STA     OLDGR
    BRA     ALLOCATE
NEWENTRY:
    LDA     FREESECT
    LBEQ    DIRFULL
    STA     DIRSECT
    LDX     FREEENT
    STX     DIRENTRY

ALLOCATE:
    LDB     SIZE            ; there is always a last sector that isn't
    CLRA                    ; full, as in files that BASIC writes
    ADDD    #1
    STD     SECTORS
    LDA     #$FF
    STA     GRANULE         ; the previous one
    LDX     #FAT
    CLRB
FINDFREE:
    CMPB    #GRANULES
    LBHS    NOROOM
    LDA     B,X
    CMPA    #$FF
    BEQ     ISFREE
    INCB
    BRA     FINDFREE
ISFREE:
    LDA     GRANULE
    CMPA    #$FF
    BEQ     ISFIRST
    STB     A,X             ; the previous one continues here
    BRA     LINKED
ISFIRST:
    STB     FIRSTGR
LINKED:
    STB     GRANULE
    LEAY    B,X
    LDD     SECTORS
    CMPD    #9
    BLS     LASTGR
    SUBD    #9
    STD     SECTORS
    LDA     #$C0            ; not free any more
    STA     ,Y
    LDB     GRANULE
    BRA     FINDFREE
LASTGR:
    ORB     #$C0
    STB     ,Y

    LDA     FIRSTGR
    STA     GRANULE
    CLR     GSECTOR
SAVENEXT:
    LDD     SIZE
    CMPD    #256
    BLO     SAVELAST
    LDX     BUFFER
    LDA     #WRITEOP
    LBSR    FILEIO
    LBSR    ADVANCE
    BRA     SAVENEXT
SAVELAST:
    LBSR    CLEARSEC
    LDX     #SECTOR
    LDY     BUFFER
    LDB     SIZE+1
    BEQ     SAVECOPIED
SAVECOPY:
    LDA     ,Y+
    STA     ,X+
    DECB
    BNE     SAVECOPY
SAVECOPIED:
    LDX     #SECTOR
    LDA     #WRITEOP
    LBSR    FILEIO

    ; the new file has to be in the file table before the directory
    ; refers to it, and the old one until it doesn't
    LBSR    WRITEFAT
    LBSR    READDIR
    LDX     DIRENTRY
    LDY     #NAME
    LDB     #11
SETNAME:
    LDA     ,Y+
    STA     ,X+
    DECB
    BNE     SETNAME
    LDX     DIRENTRY
    LDD     #$01FF          ; data file, text
    STD     ENTTYPE,X
    LDA     FIRSTGR
    STA     ENTGRAN,X
    CLRA
    LDB     TOTAL+1
    STD     ENTLAST,X
    LBSR    WRITEDIR
    LDB     OLDGR
    CMPB    #$FF
    LBEQ    FINISHED
    LBSR    FREECHAIN
    LBRA    FINISHED

;---------------------------------------------
; delete a file
;
; X = name
; changes D and CC
;---------------------------------------------
DELFILE:
    PSHS    X,Y,U
    STS     STACK
    LDD     #0
    STD     TOTAL
    LBSR    PREPARE
    LBSR    FINDFILE
    BCS     NOTFOUND
    CLR     ,X
    LDB     ENTGRAN,X
    STB     OLDGR
    LBSR    WRITEDIR
    LDB     OLDGR
    LBSR    FREECHAIN
    LBRA    FINISHED

;---------------------------------------------
; return with an error, from any subroutine
;---------------------------------------------
DAMAGED:
    LDB     #1
    BRA     FAILED
NOTFOUND:
    LDB     #2
    BRA     FAILED
NOROOM:
    LDB     #3
    BRA     FAILED
DIRFULL:
    LDB     #4
    BRA     FAILED
BADNAME:
    LDB     #5
    BRA     FAILED
NODISK:
    LDB     #6
FAILED:
    LDS     STACK
    CLRA
    ORCC    #1
    PULS    X,Y,U,PC

;---------------------------------------------
; get the name and drive from the string X, and
; read the file table
;---------------------------------------------
PREPARE:
    LDD     $C000           ; a disk ROM starts with DK
    CMPD    #$444B
    BNE     NODISK

    LDY     #NAME
    LDD     #$200B          ; 11 spaces
BLANK:
    STA     ,Y+
    DECB
    BNE     BLANK
    CLR     DRIVE
    LDY     #NAME
    LDB     #8              ; characters that are left
NAMECHAR:
    LDA     ,X+
    BEQ     NAMEEND
    CMPA    #':'
    BEQ     GETDRIVE
    CMPA    #'/'
    BEQ     GETEXT
    CMPA    #'.'
    BEQ     GETEXT
    CMPA    #32
    BLO     BADNAME
    CMPA    #'a'
    BLO     STORE
    CMPA    #'z'
    BHI     STORE
    SUBA    #32             ; BASIC can't type lower case names
STORE:
    TSTB
    BEQ     BADNAME
    STA     ,Y+
    DECB
    BRA     NAMECHAR
GETEXT:
    CMPY    #NAME+8         ; is this the second one?
    BHI     BADNAME
    LDY     #NAME+8
    LDB     #3
    LDA     ,X
    BEQ     NOEXT           ; "NAME/" has no extension
    CMPA    #':'
    BEQ     NOEXT
    BRA     NAMECHAR
NOEXT:
    LEAX    1,X
    TSTA
    BEQ     CHECKNAME
    BSR     DRIVECHAR
    BRA     CHECKNAME
GETDRIVE:
    BSR     DRIVECHAR
NAMEEND:
    CMPY    #NAME+8
    BHI     CHECKNAME       ; it had an extension
    LDD     #$4441          ; "DAT"
    STD     NAME+8
    LDA     #$54
    STA     NAME+10
CHECKNAME:
    LDA     NAME
    CMPA    #32
    LBEQ    BADNAME

    LDD     #FATSECT
    LDX     #FAT
    LDA     #READOP
    BRA     DIRIO

DRIVECHAR:
    LDA     ,X+
    SUBA    #'0'
    CMPA    #3
    LBHI    BADNAME
    STA     DRIVE
    LDA     ,X
    LBNE    BADNAME
    RTS

;---------------------------------------------
; read or write a sector of the directory track
;---------------------------------------------
WRITEFAT:
    LDB     #FATSECT
    LDX     #FAT
    LDA     #WRITEOP
    BRA     DIRIO
WRITEDIR:
    LDA     #WRITEOP
    BRA     DIRECTORY
READDIR:
    LDA     #READOP
DIRECTORY:
    LDB     DIRSECT
    LDX     #SECTOR
DIRIO:                      ; A = operation, B = sector, X = address
    LDU     DCPARAM
    STB     SECTNUM,U
    LDB     #DIRTRACK
    BRA     SECTORIO

;---------------------------------------------
; read or write a sector of the file, at GRANULE
; and GSECTOR
;---------------------------------------------
FILEIO:                     ; A = operation, X = address
    LDU     DCPARAM
    LDB     GRANULE
    LSRB
    LDB     GSECTOR
    BCC     FIRSTHALF       ; there are two on each track
    ADDB    #9
FIRSTHALF:
    INCB
    STB     SECTNUM,U
    LDB     GRANULE
    LSRB
    CMPB    #DIRTRACK
    BLO     SECTORIO
    INCB                    ; skip the directory
SECTORIO:
    STB     TRACK,U
    STA     OPCODE,U
    STX     ADDRESS,U
    LDA     DRIVE
    STA     DRIVENUM,U
    PSHS    U
    JSR     [DSKCON]
    PULS    U
    TST     STATUS,U
    LBNE    DAMAGED
    RTS

;---------------------------------------------
; continue with the next sector of the file
;---------------------------------------------
ADVANCE:
    LDX     BUFFER
    LEAX    256,X
    STX     BUFFER
    DEC     SIZE            ; 256 less
    INC     GSECTOR
    LDA     GSECTOR
    CMPA    #9
    BNE     ADVANCED
    CLR     GSECTOR
    LDX     #FAT
    LDB     GRANULE
    LDA     B,X
    STA     GRANULE
ADVANCED:
    RTS

;---------------------------------------------
; find the directory entry for NAME
;
; returns X and DIRENTRY = entry in SECTOR, and
; DIRSECT. Carry is set if there is none, then
; FREESECT and FREEENT are where to add it
;---------------------------------------------
FINDFILE:
    CLR     FREESECT
    LDA     #DIRFIRST
    STA     DIRSECT
FINDSECT:
    BSR     READDIR
    LDX     #SECTOR
FINDENT:
    LDA     ,X
    BEQ     UNUSED          ; deleted
    CMPA    #$FF
    BEQ     UNUSED          ; never used, and there are no more
    LDY     #NAME
    LDB     #0
COMPARE:
    LDA     B,X
    CMPA    ,Y+
    BNE     NEXTENT
    INCB
    CMPB    #11
    BNE     COMPARE
    STX     DIRENTRY
    ANDCC   #$FE
    RTS
UNUSED:
    TST     FREESECT
    BNE     HAVEFREE
    LDB     DIRSECT
    STB     FREESECT
    STX     FREEENT
HAVEFREE:
    CMPA    #$FF
    BEQ     MISSING
NEXTENT:
    LEAX    ENTSIZE,X
    CMPX    #SECTOR+256
    BNE     FINDENT
    INC     DIRSECT
    LDA     DIRSECT
    CMPA    #DIRLAST
    BLS     FINDSECT
MISSING:
    ORCC    #1
    RTS

;---------------------------------------------
; free the granules from B on, and write the file
; table
;---------------------------------------------
FREECHAIN:
    LDX     #FAT
FREENEXT:
    CMPB    #GRANULES
    LBHS    WRITEFAT        ; that was the last one
    LEAY    B,X
    LDB     ,Y
    LDA     #$FF
    STA     ,Y
    BRA     FREENEXT

CLEARSEC:
    LDX     #SECTOR
    CLRB
CLEARNEXT:
    CLR     ,X+
    DECB
    BNE     CLEARNEXT
    RTS
END
