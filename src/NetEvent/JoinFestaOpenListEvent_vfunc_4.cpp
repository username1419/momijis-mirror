// NetEvent::JoinFestaOpenList::JoinFestaOpenListEvent vtable slot +0x10: vfunc_4
//
// Retail span 0x00437d68 (44 bytes).

extern "C"
{
__asm void _ZN8NetEvent17JoinFestaOpenList22JoinFestaOpenListEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r0, [r0, #40]
    ldr r2, [r1, #20]
    mov r4, #0
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #1
    mov r0, r4
    pop {r4, pc}
}
}
