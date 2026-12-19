ORG 100h

MOV AL, 5
SUB AL, 5      ; AL=0 ? Zero Flag set
JZ ZERO_LABEL  ; Jump if Zero

MOV AL, 250
ADD AL, 10     ; Overflow ? Carry Flag set
JC CARRY_LABEL ; Jump if Carry

ZERO_LABEL:
NOP

CARRY_LABEL:
NOP

INT 3
