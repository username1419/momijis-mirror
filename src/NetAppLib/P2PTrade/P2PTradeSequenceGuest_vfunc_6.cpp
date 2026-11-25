// NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_6 @ 0x00480710 (retail span
// 0x00480710..0x00480748, 56 bytes).
// Moves the guest sequence to step 0xb: it reads the current step from +0x12f8
// (0x0047ed44) and then unconditionally posts 0xb through 0x0047ed88.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest18AdvanceToTradeStepEv
//
// Embedded asm: the step read only feeds a compiled-out GFL_ASSERT, which retail inlines
// as bare `mov r0..r3,#0` argument setup with no call and a `mov r0, r0` barrier, and
// the post is a `pop {r4, lr}` plus `b` tail branch.
//
// C++ shape: SetStep(0xb);

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest18AdvanceToTradeStepEv()
{
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    push {r4, lr}
    mov r4, r0
    bl func_0047ed44
    cmp r0, #10
    beq |L00480738|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L00480738|
    mov r0, r4
    pop {r4, lr}
    mov r1, #11
    b func_0047ed88
}
}
