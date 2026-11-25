// app::tool::TwoButtonsView non-virtual thunk to vfunc_21 for the +0x80
// app::ui::UIInputListener sub-object @ 0x004c9c44 (48-byte retail span,
// 0x004c9c44..0x004c9c74).
// Passes the cursor kind on to app::tool::CursorController::MoveTo
// (func_002fa28c): 0 and 1 both reach it with the kind in r1, and any other value
// returns without a call.
//
// Image symbol: _ZThn128_N3app4tool14TwoButtonsView14SetCursorIndexEi
//
// Lane: asm. The `_ZThn128_` spelling is armcc's artifact of the secondary
// app::ui::UIInputListener base at +0x80, and
// include/app/tool/TwoButtonsView.h declares only app::ui::UIView as a base, so
// no class layout generates the thunk. Retail also keeps the adjustment and the
// CursorController offset as two steps (`sub r0,r0,#0x80` for the view, then
// `add r0,r0,#0xa4`), emits the kind 0 case out of line after the kind 1 body,
// and forwards with `b` to MoveTo instead of a call and return.
#include <app/tool/TwoButtonsView.h>

extern "C"
{
__asm void _ZThn128_N3app4tool14TwoButtonsView14SetCursorIndexEi()
{
    IMPORT func_002fa28c
    cmp r1, #0
    sub r0, r0, #0x80
    beq L_4c9c64
    cmp r1, #1
    bne L_4c9c70
    mov r1, #1
    add r0, r0, #0xa4
    b func_002fa28c
L_4c9c64
    mov r1, #0
    add r0, r0, #0xa4
    b func_002fa28c
L_4c9c70
    bx lr
}
}
