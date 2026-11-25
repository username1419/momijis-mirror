// C++: void vfunc_15(Listener *listener)
// First pump: reacts to the "offer ready" and "peer data" flags, posts the
// matching engine step and notifies the listener (+0x1c/+0x28).
//
// Retail span 0x0047efa0 (476 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost16UpdateTradeOfferEP24P2PTradeResponseListener()
{
    IMPORT func_0047e9a4
    IMPORT func_0047ed44
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    add r6, r0, #4608
    mov r5, r1
    ldrb r0, [r6, #226]
    cmp r0, #0
    beq |L0047f000|
    mov r0, r4
    bl func_0047ed44
    cmp r0, #2
    bne |L0047f000|
    ldrb r0, [r6, #220]
    cmp r0, #0
    bne |L0047f000|
    cmp r5, #0
    beq |L0047eff0|
    ldr r0, [r5]
    ldr r1, [r0, #28]
    mov r0, r5
    blx r1
|L0047eff0|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047f000|
    ldrb r0, [r6, #227]
    cmp r0, #0
    beq |L0047f054|
    mov r0, r4
    bl func_0047ed44
    cmp r0, #0
    nop
    bne |L0047f054|
    mov r3, #4
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047f054|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047f054|
    ldrb r0, [r6, #228]
    mov r7, #7
    cmp r0, #0
    beq |L0047f0d0|
    mov r0, r4
    bl func_0047ed44
    cmp r0, #12
    nop
    bne |L0047f0d0|
    ldrb r0, [r6, #251]
    cmp r0, #0
    bne |L0047f0d0|
    mov r3, r7
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r7, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047f0d0|
    cmp r5, #0
    beq |L0047f0c0|
    ldr r0, [r5]
    ldr r1, [r0, #40]
    mov r0, r5
    blx r1
|L0047f0c0|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047f0d0|
    ldrb r0, [r6, #229]
    cmp r0, #0
    beq |L0047f13c|
    mov r0, r4
    bl func_0047ed44
    cmp r0, #10
    nop
    bne |L0047f13c|
    mov r3, r7
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r7, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047f13c|
    cmp r5, #0
    beq |L0047f12c|
    ldr r0, [r5]
    ldr r1, [r0, #40]
    mov r0, r5
    blx r1
|L0047f12c|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047f13c|
    ldrb r0, [r6, #230]
    cmp r0, #0
    beq |L0047f178|
    cmp r5, #0
    beq |L0047f160|
    ldr r0, [r5]
    ldr r1, [r0, #44]
    mov r0, r5
    blx r1
|L0047f160|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r1
|L0047f178|
    pop {r3, r4, r5, r6, r7, pc}
}
}
