// app::tool::TwoButtonsView::vfunc_14 @ 0x002fa36c (84-byte retail span,
// 0x002fa36c..0x002fa3c0).
//
// Vtable slot +0x38, Draw(display). While the view state at +0xa0 is 3 it queues
// one frame of its own layout work through
// app::tool::G2DUtil::AddDrawableLytWkForOneFrame (+0x60 manager, +0x8c layout
// work, flags 0x80 and 0), then hands the frame to the embedded cursor
// controller at +0xa4 by falling through into CursorController::OnDraw at
// 0x002fa3c0.
//
// Image symbol: _ZN3app4tool14TwoButtonsView8vfunc_14Ei
//
// Lane: asm. The tail call is an interworking fall-through closed by the
// `mov r0,r0` barrier after the frame restore.
//
// C++ equivalent:
//   void TwoButtonsView::vfunc_14(s32 display)
//   {
//       if (m_unkA0 == 3)
//           app::tool::G2DUtil::AddDrawableLytWkForOneFrame(
//               m_pG2DUtil60, m_pLytWk8c, display, NULL, 0x80, 0);
//       m_cursorA4.OnDraw(display);   // func_00318c54 is the queue call above
//   }

extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView8vfunc_14Ei()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #0xa0]
    sub sp, sp, #0xc
    mov r5, r1
    cmp r0, #3
    bne L_2fa3ac
    mov r0, r4
    ldr r0, [r0, #0x60]
    mov r2, #0
    mov r1, #0x80
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #0x8c]
    mov r2, r5
    bl func_00318c54
L_2fa3ac
    add sp, sp, #0xc
    mov r1, r5
    add r0, r4, #0xa4
    pop {r4, r5, lr}
    mov r0, r0
}
}
