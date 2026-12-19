ORG 100h

MOV AX, 5       ; Load 5 into AX
MOV BX, 3       ; Load 3 into BX

ADD AX, BX      ; AX = AX + BX (8)
SUB AX, 2       ; AX = AX - 2 (6)
INC BX          ; BX = 4
DEC BX          ; BX = 3
MUL BX          ; AX = AX * BX (6*3=18)

MOV DX, 0
DIV BX          ; AX = AX / BX -> AX=6, DX=0 (remainder in DX)

INT 3           ; Stop for debugging
