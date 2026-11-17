// app::tool::TwoButtonsView::OnButtonSelected @ 0x004ca258 (retail span
// 0x004ca258..0x004ca280, 40 bytes).
// Non-virtual adjustor thunk for the app::tool::CursorController::IEventHandler
// sub-object at +0x84. For kind 1 it forwards the parent's button pointer at +0x10
// and the pressed button's at +0x10 to the shared button-manager tail at
// 0x002f326c; every other kind is a no-op.
//
// Image symbol: _ZThn132_N3app4tool14TwoButtonsView16OnButtonSelectedEPvi
//
// Lane: asm. This thunk is the only copy of the body in the image: there is no
// `_ZN3app4tool14TwoButtonsView16OnButtonSelectedEPvi` symbol, so retail duplicated
// the (inline) implementation into the adjustor thunk instead of branching to it.
// A C++ class definition able to generate the thunk would also emit the primary
// symbol, which has no scatter region, and armcc's thunk is a `sub`+`b` pair, not a
// copy of the body.
extern "C"
{
__asm void _ZThn132_N3app4tool14TwoButtonsView16OnButtonSelectedEPvi()
{
    IMPORT func_002f326c
    push {r4, lr}
    cmp r2, #1
    mov r4, r1
    sub r0, r0, #0x84
    bne L_4ca27c
    ldr r0, [r0, #0x10]
    ldr r1, [r4, #0x10]
    pop {r4, lr}
    b func_002f326c
L_4ca27c
    pop {r4, pc}
}
}
