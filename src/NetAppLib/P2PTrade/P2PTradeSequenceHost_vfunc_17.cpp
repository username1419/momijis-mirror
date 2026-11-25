// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_17 @ 0x0047faf0 (retail span
// 0x0047faf0..0x0047fc10, 288 bytes).
// Third pump of the host trade sequence. With both commit flags at +0x12fd and +0x12fe
// set it posts step 0xc through the send buffer at +0x194, calls the listener's slot
// +0x38 and then its own slot +0x38. With +0x12ff or +0x1300 set it posts step 0xe,
// arms +0x1301, calls the listener's slot +0x3c, releases the P2pConnectionManager and
// runs slot +0x38 again; a pending +0x1301 is cleared after the last listener call.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost17UpdateTradeFinishEP24P2PTradeResponseListener
//
// Embedded asm: the step travels as a one-byte stack temporary into the send helper, and
// the flag tests are folded into `cmpne` chains with the `nop` barriers left where the
// GFL_ASSERT calls were compiled out.
//
// C++ shape: three guarded paths (steps 0xc, 0xe and the final notification) over the
// trade state at +0x12f8..+0x1301.

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost17UpdateTradeFinishEP24P2PTradeResponseListener()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e856c
    IMPORT func_0047e9a4
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    add r6, r0, #4608
    mov r5, r1
    ldrb r0, [r6, #253]
    cmp r0, #0
    ldrbne r0, [r6, #254]
    cmpne r0, #0
    beq |L0047fb60|
    mov r3, #12
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    beq |L0047fb60|
    cmp r5, #0
    beq |L0047fb4c|
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L0047fb4c|
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047fb5c|
    pop {r3, r4, r5, r6, r7, pc}
|L0047fb60|
    ldrb r0, [r6, #255]
    add r6, r4, #4864
    add r7, r4, #4096
    cmp r0, #0
    ldrbeq r0, [r6]
    cmpeq r0, #0
    beq |L0047fbe4|
    mov r3, #14
    mov r2, #1
    mov r1, sp
    add r0, r4, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fbe4|
    cmp r5, #0
    moveq r0, #1
    strbeq r0, [r7, #769]
    beq |L0047fbc0|
    ldr r0, [r5]
    ldr r1, [r0, #60]
    mov r0, r5
    blx r1
|L0047fbc0|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r1, #0
    nop
    bl func_003e856c
    ldr r0, [r4]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
|L0047fbe4|
    ldrb r0, [r6, #1]
    cmp r0, #0
    cmpne r5, #0
    beq |L0047fb5c|
    ldr r0, [r5]
    ldr r1, [r0, #60]
    mov r0, r5
    blx r1
    mov r0, #0
    strb r0, [r7, #769]
    pop {r3, r4, r5, r6, r7, pc}
}
}
