// NetAppLib::P2PTrade::P2PTradeSequenceGuest::UpdateTradeConfirm @ 0x00480ffc
// (retail span 0x00480ffc..0x004810ec, 240 bytes).
//
// Confirmation stage of the guest sequence: posts the confirm step to the trade
// net when the peer's confirmation flag is set, then tells the response
// listener that the trade is confirmed and, once the follow-up step arrives,
// tears the connection down.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest18UpdateTradeConfirmEP24P2PTradeResponseListener
//
// Lane: asm. Retail reads the response listener in r1 while the pin spells the
// slot arity-less, and the listener is `P2PTradeResponseListener`, an interface
// with no header: the body dispatches through its slots +0x30, +0x34 and +0x38,
// so a source form would have to invent thirteen unnamed virtuals to reach them
// (notes/asm_to_cpp.md, "Arity pinned as Ev").

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest18UpdateTradeConfirmEP24P2PTradeResponseListener()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e856c
    IMPORT func_0047e9a4
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    add r6, r0, #4608
    mov r4, r1
    ldrb r0, [r6, #231]
    mov r8, #0
    add r7, r5, #4096
    cmp r0, #0
    beq |L00481040|
    mov r3, #9
    mov r2, #1
    mov r1, sp
    add r0, r5, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    strbne r8, [r7, #743]
|L00481040|
    ldrb r0, [r6, #232]
    cmp r0, #0
    beq |L00481090|
    cmp r4, #0
    moveq r0, #1
    strbeq r0, [r7, #752]
    beq |L0048106c|
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
|L0048106c|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r1, #0
    nop
    bl func_003e856c
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L00481090|
    ldrb r0, [r6, #233]
    cmp r0, #0
    beq |L004810c4|
    cmp r4, #0
    beq |L004810b4|
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
|L004810b4|
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L004810c4|
    ldrb r0, [r6, #240]
    cmp r0, #0
    cmpne r4, #0
    beq |L004810e8|
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    strb r8, [r7, #752]
|L004810e8|
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
