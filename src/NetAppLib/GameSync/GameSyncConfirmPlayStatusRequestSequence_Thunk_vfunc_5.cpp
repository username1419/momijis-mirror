// C++: non-virtual thunk at +0x18 to vfunc_5 (interface vtable 0x0064e394 +0xc).
//
// Retail span 0x004cd850 (112 bytes).

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZThn24_N9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequence23SetNoRegistPgl_ListenerEb()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0044e2e8
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    mov r5, r1
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r6, [pc, #80]
    mov r1, r5
    ldr r0, [r0, #4]
    add r0, r0, r6
    strb r1, [r0, #4]
    cmp r5, #0
    beq |L004cd898|
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r0, r0, r6
    bl func_0044e2e8
|L004cd898|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L004cd8b0|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|L004cd8b0|
    mov r0, #1
    strb r0, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x00068ba8
}
}
