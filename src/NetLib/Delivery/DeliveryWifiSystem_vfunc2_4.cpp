// NetLib::Delivery::DeliveryWifiSystem BossEventListener sub-object (+0x10) slot 0x10
// @ 0x004cb420 (retail span 0x004cb420..0x004cb4c4, 164 bytes: 160 of code plus a pool word).
// The same body as the primary DeliverDataBody at 0x003f3850, reached with `this` at the
// +0x10 sub-object: it clears the failure flag at +0x27 and, when the record's +0x14 size
// matches the requested size, reports progress 100 and hands the payload to the listener at
// +0x18.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_4Ev
//
// Embedded asm: the entry steps `this` back by 0x10 once and then runs the primary body, and
// the failure path stages the pool constant 0xe7e3ffff on the stack.

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
// C++ shape: DeliverDataBody(pRecord, dwSize, pData) with `this` taken from the +0x10
// sub-object.
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc2_4Ev()
{
    push {r3, r4, r5, r6, r7, lr}
    sub r4, r0, #16
    mov ip, #0
    ldr r0, [r0, #8]
    mov r6, r2
    mov r5, r3
    cmp r0, #0
    strb ip, [r4, #39]
    beq L_004cb450
    ldrb r2, [r4, #38]
    cmp r2, #0
    beq L_004cb458
L_004cb450
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
L_004cb458
    cmp r1, #0
    beq L_004cb4a0
    ldr r1, [r1, #20]
    ldr r2, [r4, #32]
    cmp r1, r2
    bne L_004cb4a0
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #100
    blx r2
    ldr r0, [r4, #24]
    mov r2, r6
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r5
    blx r3
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
L_004cb4a0
    ldr r2, [pc, #24]
    mov r1, sp
    str r2, [sp]
    ldr r2, [r0]
    ldr r3, [r2, #12]
    mov r2, #0
    blx r3
    b L_004cb450
    DCD 0xe7e3ffff
}
}
