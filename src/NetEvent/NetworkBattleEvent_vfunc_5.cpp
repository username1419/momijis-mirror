// NetEvent::NetworkBattle::NetworkBattleEvent vtable slot +0x14: vfunc_5
//
// Retail span 0x0014d7a4 (36 bytes).

extern "C"
{
__asm void _ZN8NetEvent13NetworkBattle18NetworkBattleEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003bc170
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #29]
    cmp r0, #0
    mvnne r0, #0
    blne func_003bc170
    add r0, r4, #32
    pop {r4, lr}
    mov r0, r0
}
}
