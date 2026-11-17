// App::PokeList::PokeListBaseFrame vtable slot 0x40 and App::PokeList::PokeListDrawListener slot 2
// (thunk below).
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame8vfunc_14Ev()
{
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    IMPORT func_002e0dc4
    IMPORT func_002e1404
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #64]
    mov r1, #0
    bl func_004a8df8
    ldr r0, [r0]
    ldr r1, [r4, #52]
    add r2, r1, #4
    mov r1, r0
    mov r0, r2
    str r1, [r0]
    ldr r0, [r4, #52]
    strb r5, [r0, #94]
    ldr r1, [r4, #52]
    ldr r0, [r4, #60]
    str r0, [r1, #52]
    ldr r0, [r4, #64]
    ldrb r0, [r0, #40]
    cmp r0, #0
    bne L_002e976c
    ldr r1, [r4, #52]
    mov r0, #0
    strb r0, [r1, #56]
L_002e976c
    ldr r0, [r4]
    mov r1, #7
    ldr r2, [r0, #52]
    mov r0, r4
    blx r2
    ldr r0, [r4, #72]
    mov r1, #7
    bl func_002e7f1c
    ldr r0, [r4, #64]
    nop
    bl func_002e0dc4
    ldr r0, [r4, #64]
    nop
    ldrb r0, [r0, #40]
    cmp r0, #1
    nop
    bne L_002e97c0
    ldr r0, [r4, #64]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b func_002e1404
L_002e97c0
    pop {r4, r5, r6, pc}
}
}
