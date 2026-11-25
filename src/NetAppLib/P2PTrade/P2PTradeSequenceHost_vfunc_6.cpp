// NetAppLib::P2PTrade::P2PTradeSequenceHost::AdvanceToTradeStep @ 0x0047ed50
// (retail span 0x0047ed50..0x0047ed88, 56 bytes).
//
// Announces trade step 0xc to the peer, unless the peer is already there: the
// guard inlines as a compare against the connection manager's step and the
// request is filled in by the caller.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost18AdvanceToTradeStepEv
//
// Lane: asm. The guard is armcc's compiled-out `GFLassertStop` shape: four
// zero argument registers and the `mov r0,r0` interworking barrier that no
// source form emits (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through
// bodies"); the tail of the body carries a second barrier after the step
// assignment.

#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost18AdvanceToTradeStepEv()
{
    IMPORT func_0047ed44
    push {r4, lr}
    mov r4, r0
    bl func_0047ed44
    cmp r0, #10
    beq |L0047ed78|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047ed78|
    mov r0, r4
    pop {r4, lr}
    mov r1, #12
    mov r0, r0
}
}
