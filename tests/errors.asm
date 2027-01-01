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
    LDA #

    NOP                 ; reported here, and nothing after it is read
END
