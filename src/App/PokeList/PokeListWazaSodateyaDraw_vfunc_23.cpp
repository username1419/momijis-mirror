// App::PokeList::PokeListWazaSodateyaDraw::vfunc_23 @ 0x002eb9c8 (retail span
// 0x002eb9c8..0x002ebaa8, 224 bytes), vtable slot 0x5c.
// Per-frame state step on the byte at +0xa0: state 1 polls the owning frame through vtable slot 0x6c
// and then hands +0xcc to func_002e5b80, state 2 waits on the open check, fills the popup at +0xc8
// and moves to 3, state 4 advances to 5, and state 5 releases the object at +0x88 through vtable
// slot 0 and moves to 6.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw11UpdateStateEv
//
// Embedded asm: three of the states end in a tail branch or a slot call through a loaded vtable, and
// the exit paths share one `pop`, a schedule the C++ switch does not keep.
//
// C++ shape: switch on bStateA0 and advance the widget or the popup one step per frame.

extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw11UpdateStateEv()
{
    IMPORT func_002e7ec4
    IMPORT func_002e5b80
    IMPORT func_002e7ffc
    IMPORT func_002e10fc
    IMPORT func_002df648
    IMPORT func_002df438
    IMPORT func_002ed9e8
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #160]
    cmp r0, #1
    beq L_002eba1c
    cmp r0, #2
    beq L_002eba48
    cmp r0, #4
    moveq r0, #5
    beq L_002eba14
    cmp r0, #5
    bne L_002eba18
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_002eba10
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
L_002eba10
    mov r0, #6
L_002eba14
    strb r0, [r4, #160]
L_002eba18
    pop {r4, pc}
L_002eba1c
    ldr r0, [r4]
    ldr r1, [r0, #108]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_002eba18
    mov r0, r4
    bl func_002e7ec4
    ldr r0, [r4, #204]
    pop {r4, lr}
    b func_002e5b80
L_002eba48
    mov r1, #1
    mov r0, r4
    bl func_002e7ffc
    cmp r0, #0
    nop
    beq L_002eba18
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002eba90
    ldr r0, [r4, #168]
    bl func_002e10fc
    ldr r2, [r4, #200]
    mov r1, r0
    mov r0, r2
    bl func_002df648
    ldr r0, [r4, #200]
    mov r1, #1
    bl func_002df438
L_002eba90
    mov r1, #1
    mov r0, r4
    bl func_002ed9e8
    mov r0, #3
    strb r0, [r4, #160]
    pop {r4, pc}
}
}
