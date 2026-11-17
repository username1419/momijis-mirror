// NetAppLib::UI::NetAppCursorView::OnLayoutPaneTouchTriggerEvent @ 0x00473f78
// (retail span 0x00473f78..0x00473fc8, 80 bytes).
//
// A pane was touched: if its id is one of the cursor's own panes, move the
// cursor to that entry. The list at +0x118 holds the pane ids and +0x11c their
// count; the move is a tail call into the cursor controller.
//
// Image symbol: _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEv
//
// Lane: asm. The body is straight-line C++ (a do/while over the pane-id array
// with a tail call, see notes/asm_to_cpp.md "Register-allocation mismatches"),
// but armcc keeps the array base in r12/r3 and the loaded id in r4, while retail
// holds the base in r4 and the index in r1, and retail's `cmp/ldrhi/bls` triple
// becomes `cmp/ldrne/beq` from source. Both source shapes tried (do/while with
// the pointer hoisted, and a for loop) reproduce every instruction but not the
// registers, so the span stays asm.

#include <NetAppLib/UI/NetAppCursorView.h>

extern "C"
{
__asm void _ZN9NetAppLib2UI16NetAppCursorView29OnLayoutPaneTouchTriggerEventEv()
{
    IMPORT func_002fa28c
    push {r4, r5}
    ldr r12, [r0, #0x11c]
    mov r2, r1
    mov r1, #0
    cmp r12, #0
    ldrhi r4, [r0, #0x118]
    bls |L473fc0|
|L473f94|
    ldr r3, [r4, r1, lsl #2]
    cmp r3, r2
    bne |L473fb4|
    cmp r12, r1
    bls |L473fc0|
    ldr r0, [r0, #0x10c]
    pop {r4, r5}
    b func_002fa28c
|L473fb4|
    add r1, r1, #1
    cmp r12, r1
    bhi |L473f94|
|L473fc0|
    pop {r4, r5}
    bx lr
}
}
