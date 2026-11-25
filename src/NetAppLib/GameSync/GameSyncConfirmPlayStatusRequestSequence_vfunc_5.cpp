// C++: void vfunc_5(bool bOnline)
// Stores the flag into the GameManager singleton (+0xc00+0x2e8+4) and,
// when it is set, notifies the game sync block; then drops the callback.
//
// Retail span 0x0047e60c (112 bytes).

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence14SetNoRegistPglEb()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044e2e8
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r6, [pc, #80]
    mov r1, r5
    ldr r0, [r0, #4]
    add r0, r0, r6
    strb r1, [r0, #4]
    cmp r5, #0
    beq |L0047e654|
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl func_0044e2e8
|L0047e654|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0047e66c|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L0047e66c|
    mov r0, #1
    strb r0, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x00068ba8
}
}
