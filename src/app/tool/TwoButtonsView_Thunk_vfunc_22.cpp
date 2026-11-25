// app::tool::TwoButtonsView::vfunc_22 @ 0x004c9bf0 (retail span
// 0x004c9bf0..0x004c9c44, 84 bytes).
// Non-virtual adjustor thunk for the app::ui::UIInputListener sub-object at +0x80.
// It turns the input kind into a "set the exclusive button flag" request: kind 0
// clears it, kind 1 sets it, and both go through vtable slot 2 of the object at
// +0x9c; anything else returns 1 unhandled.
//
// Image symbol: _ZThn128_N3app4tool14TwoButtonsView24NotifyCursorIndexChangedEi
//
// Lane: asm. retail duplicated the body of _ZN3app4tool14TwoButtonsView8vfunc_22Ei
// (0x002f771c) into this adjustor thunk instead of branching to it, so the thunk is
// a full copy of the implementation rather than the `sub r0, #0x80` + `b` pair a
// C++ definition with the UIInputListener base would emit.
extern "C"
{
__asm void _ZThn128_N3app4tool14TwoButtonsView24NotifyCursorIndexChangedEi()
{
    sub r2, r0, #0x80
    cmp r1, #0
    mov r0, #1
    push {r4, lr}
    beq L_4c9c2c
    cmp r1, #1
    bne L_4c9c40
    ldr r0, [r2, #0x9c]
    mov r1, #1
    cmp r0, #0
    beq L_4c9c3c
L_4c9c1c
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2
    b L_4c9c3c
L_4c9c2c
    ldr r0, [r2, #0x9c]
    mov r1, #0
    cmp r0, #0
    bne L_4c9c1c
L_4c9c3c
    mov r0, #0
L_4c9c40
    pop {r4, pc}
}
}
