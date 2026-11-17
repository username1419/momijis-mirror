// app::tool::TwoButtonsView::vfunc_13 @ 0x002fa420 (retail span 0x002fa420..0x002fa438, 24
// bytes), vtable slot 0x34. Runs app::ui::UIView::Update and then enters
// app::tool::CursorController::OnUpdate at 0x002fa438 with `this`+0xa4 in r0.
//
// Image symbol: _ZN3app4tool14TwoButtonsView8vfunc_13Ev
//
// Embedded asm: the body ends in the `mov r0, r0` pad and falls through into the neighbouring
// function, so no tail branch exists for a C++ call to bind to.

extern "C"
{
// C++ shape: app::ui::UIView::Update(); cursorController.OnUpdate();
__asm void _ZN3app4tool14TwoButtonsView8vfunc_13Ev()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    add r0, r4, #0xa4
    pop {r4, lr}
    mov r0, r0
}
}
