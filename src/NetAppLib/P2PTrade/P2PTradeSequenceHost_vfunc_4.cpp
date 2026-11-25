// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_4 @ 0x0047f30c (retail span
// 0x0047f30c..0x0047f3a0, 148 bytes; the last two words are the literal pool, 0x12ec
// and 0x12ee used as field offsets rather than addresses).
// Records the pokemon this host offers: the mons number and form come from the
// parameter block into the u16 at +0x12ec and the u8 at +0x12ee, the caller's slot id
// (0xff means none) sets the flag at +0x188, the slot and its extra word land at
// +0x18c/+0x190, the serialized core goes to +0x11c8 and the sequence moves to step 1.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost10BeginTradeEP9CoreParamij
//
// Embedded asm: the two field offsets are literal-pool words added to `this` instead of
// symbol references, and the step post is a `pop {r4, lr}` plus `b` tail branch after
// the stores.
//
// C++ shape: vfunc_4(const void* pMon, u8 slot, u32 extra);

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost10BeginTradeEP9CoreParamij()
{
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    IMPORT func_004adf64
    IMPORT func_004ae798
    IMPORT func_004af638
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    mov r4, r0
    bl func_0047ed44
    cmp r0, #0
    beq |L0047f340|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047f340|
    cmp r5, #255
    movne r0, #1
    moveq r0, #0
    add r1, r4, #396
    strb r0, [r4, #392]
    mov r0, r7
    stm r1, {r5, r6}
    bl func_004af638
    ldr r1, [pc, #48]
    strh r0, [r1, r4]
    mov r0, r7
    bl func_004adf64
    ldr r1, [pc, #36]
    strb r0, [r1, r4]
    add r1, r4, #4096
    add r1, r1, #456
    mov r0, r7
    bl func_004ae798
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b func_0047ed88
    DCD 0x000012ec
    DCD 0x000012ee
}
}
