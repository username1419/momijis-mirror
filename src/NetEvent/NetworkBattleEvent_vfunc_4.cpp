// NetEvent::NetworkBattle::NetworkBattleEvent vtable slot +0x10: vfunc_4
//
// Retail span 0x00435f4c (100 bytes).

extern "C"
{
__asm void _ZN8NetEvent13NetworkBattle18NetworkBattleEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00435b4c
    IMPORT func_00435fb0
    push {r4, lr}
    ldrb r2, [r0, #28]
    cmp r2, #0
    beq L_00435f8c
    cmp r2, #1
    beq L_00435fa0
    cmp r2, #2
    moveq r0, #1
    beq L_00435f88
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
L_00435f88
    pop {r4, pc}
L_00435f8c
    nop
    bl func_00435b4c
    nop
    nop
    b L_00435fa8
L_00435fa0
    nop
    bl func_00435fb0
L_00435fa8
    mov r0, #0
    pop {r4, pc}
}
}
