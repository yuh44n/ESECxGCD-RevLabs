ORG 100h

MOV AL, 0AAh   ; 10101010 in binary = 0xAA
MOV BL, 0CCh   ; 11001100 in binary = 0xCC

AND AL, BL     ; AL = AL AND BL -> 10001000 (88h)
OR AL, BL      ; AL = AL OR BL  -> 11001100 (CCh)
XOR AL, BL     ; AL = AL XOR BL -> 00000000 (00h)
NOT AL         ; AL = NOT AL    -> 11111111 (FFh)
SHL AL, 1      ; Shift left -> 11111110 (FEh)
SHR AL, 1      ; Shift right -> 01111111 (7Fh)

INT 3
