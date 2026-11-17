// app::tool::ItemIcon deleting destructor: the same body, then operator delete(this).
extern "C"
{
__asm void _ZN3app4tool8ItemIconD0Ev()
{
    IMPORT func_0030e328
    IMPORT _ZdlPv
    push {r4, lr}
    ldrb r1, [r0, #16]
    ldr r2, [pc, #64]
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    beq L_00308668
    mov r0, #61
    bl func_0030e328
    mov r0, #0
    strb r0, [r4, #16]
L_00308668
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00308680
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00308680
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00646f6c
}
}
