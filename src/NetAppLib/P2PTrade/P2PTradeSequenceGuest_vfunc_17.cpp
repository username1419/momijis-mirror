// NetAppLib::P2PTrade::P2PTradeSequenceGuest::UpdateTradeFinish @ 0x00480ec4
// (retail span 0x00480ec4..0x00480fc0, 252 bytes).
//
// Final stage of the guest sequence: posts the finish steps, notifies the
// response listener in the order the host expects, and disconnects the peer
// once both sides reported the finish.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest17UpdateTradeFinishEP24P2PTradeResponseListener
//
// Lane: asm. Same two constructs as the confirmation stage beside it: the pin
// is arity-less while retail reads the listener from r1, and the listener's
// slots +0x38 and +0x3c are dispatched through an interface
// (P2PTradeResponseListener) that has no header to declare them in.

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest17UpdateTradeFinishEP24P2PTradeResponseListener()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e856c
    IMPORT func_0047e9a4
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    add r7, r0, #4608
    mov r5, r1
    ldrb r0, [r7, #254]
    mov r8, #0
    add r6, r4, #4096
    cmp r0, #0
    beq |L00480f08|
    mov r3, #11
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    strbne r8, [r6, #766]
|L00480f08|
    ldrb r0, [r7, #255]
    cmp r0, #0
    beq |L00480f44|
    cmp r5, #0
    beq |L00480f2c|
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L00480f2c|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r1
|L00480f44|
    add r7, r4, #4864
    ldrb r0, [r7]
    cmp r0, #0
    beq |L00480f74|
    mov r3, #13
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    strbne r8, [r6, #768]
|L00480f74|
    ldrb r0, [r7, #1]
    cmp r0, #0
    beq |L00480fbc|
    cmp r5, #0
    beq |L00480fa8|
    ldr r0, [r5]
    ldr r1, [r0, #60]
    mov r0, r5
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L00480fa8|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b func_003e856c
|L00480fbc|
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
