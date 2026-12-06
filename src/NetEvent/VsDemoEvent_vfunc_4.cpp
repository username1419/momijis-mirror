// NetEvent::VsDemoEvent vtable slot +0x10: vfunc_4
//
// Retail span 0x00433f98 (84 bytes).

extern "C"
{
__asm void _ZN8NetEvent11VsDemoEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00403504
    IMPORT func_004bf518
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq L_00433fb8
    cmp r0, #1
    bne L_00433fe4
    b L_00433fd0
L_00433fb8
    add r0, r4, #24
    bl func_00403504
    mov r1, #1
    str r1, [r4, #8]!
    str r0, [r4, #72]
    b L_00433fe4
L_00433fd0
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    moveq r0, #1
    beq L_00433fe8
L_00433fe4
    mov r0, #0
L_00433fe8
    pop {r4, pc}
}
}
