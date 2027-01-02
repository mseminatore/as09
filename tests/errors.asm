; the position of errors, compared with errors.txt by link.cmake
BYTE MACRO
    LDA #UNDEF1
    LDA \0
    ENDM
WORD MACRO
    BYTE #300
    ENDM

    BYTE #1000
    ; the parser has read the next instruction when it finds this

    LDA #301
    IF 0
    ENDIF

    LDB #UNDEF2
    WORD
    IF UNDEF3
    ENDIF
    ENDIF
    NOP

    ; syntax errors, each is only reported once
    LDA #               ; LOOP isn't its operand

LOOP: LDB #1 2
    BRA LOOP
    LDX #HERE           ; no error, as HERE is found below
HERE LDQ #1
    LDQ #1
    LDA #
VALUE EQU 1
    LDA #VALUE
VALUE2 EQU )
    LDA #VALUE2
    FCB 'missing
    IF )
    skipped (
    ELSE
    NOP )
    ENDIF
    IF ENDIF
    IF 1                ; skipped
    ENDIF
    ENDIF
    IFGE UNDEF5         ; skipped, as the value isn't known
    skipped (
    ENDIF
    IF IF 1
    ENDIF
OPERANDS MACRO
    LDA \0
    LDB \1 )
    ENDM
    OPERANDS #1
    OPERANDS #1,#2
    LDA #302            ; still reading
    LDA #-(200)
    LDX #-UNDEF6        ; must be known
    LDX UNDEF4
    ORG UNDEF7              ; must be known
    ORG $10000
    ORG 1                   ; not empty, so this overlaps
    NOP
    LDA END                 ; doesn't end the source
    LDQ #2
    IF 1                    ; no ENDIF
END HERE
    ELSE
    LDQ #3
