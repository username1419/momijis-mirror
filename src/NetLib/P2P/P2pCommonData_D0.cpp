// // NetLib::P2P::P2pCommonData deleting destructor (vtable slot 0x4).
//
// The complete-object destructor followed by operator delete(this).
//
// Retail span 0x003e5488..0x003e54fc (116 bytes, 1 pool word at 0x003e54f8).

#include <NetLib/P2P/P2pCommonData.h>

extern "C"
{
__asm void _ZN6NetLib3P2P13P2pCommonDataD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00327534
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #92]
    mov r7, r4
    str r0, [r6]
L_003e54a0
    add r5, r6, r4, lsl #3
    ldr r0, [r5, #12]
    cmp r0, #0
    beq L_003e54c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]
L_003e54c0
    ldr r0, [r5, #16]
    cmp r0, #0
    beq L_003e54e0
    bl func_00327534
    nop
    nop
    bl _ZdlPv
    str r7, [r5, #16]
L_003e54e0
    add r4, r4, #1
    cmp r4, #4
    blt L_003e54a0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZdlPv
    DCD 0x0064b3e0
}
}
