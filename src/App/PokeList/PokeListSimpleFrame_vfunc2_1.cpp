// App::PokeList::PokeListSimpleFrame PokeListDrawListener slot 1 (listener at +0x18): same as
// vfunc_13 with this-0x18.
extern "C"
{
__asm void _ZThn24_N3App8PokeList19PokeListSimpleFrame8vfunc_13Ev()
{
    IMPORT func_004a8c5c
    IMPORT func_004a8d94
    IMPORT func_002e1218
    push {r4, r5, r6, lr}
    cmp r1, #2
    sub r4, r0, #24
    bne L_004ccc8c
    ldr r0, [r4, #64]
    mov r1, #2
    bl func_004a8c5c
    mov r5, r0
    ldr r0, [r4, #64]
    mov r1, r5
    bl func_004a8d94
    ldr r1, [r4, #48]
    strb r0, [r1, #229]
    ldr r0, [r4, #64]
    ldrb r0, [r0, #40]
    cmp r0, #6
    bne L_004ccc8c
    ldr r0, [r4, #64]
    mov r1, r5
    bl func_002e1218
    ldr r1, [r4, #48]
    str r0, [r1, #220]
L_004ccc8c
    pop {r4, r5, r6, pc}
}
}
