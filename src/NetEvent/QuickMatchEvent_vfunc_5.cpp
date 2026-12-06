// NetEvent::QuickMatch::QuickMatchEvent vtable slot +0x14: vfunc_5
//
// Retail span 0x00432a9c (36 bytes).

extern "C"
{
__asm void _ZN8NetEvent10QuickMatch15QuickMatchEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    beq L_00432abc
    bl _ZdlPv
    mov r0, #0
    str r0, [r4, #32]
L_00432abc
    pop {r4, pc}
}
}
