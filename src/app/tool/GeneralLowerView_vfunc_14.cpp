// GeneralLowerView::vfunc_14 @ 0x002fac2c (84-byte retail span,
// 0x002fac2c..0x002fac80).
//
// View slot +0x38 (Draw): while the view is in the drawing state (3), queue one
// frame of the layout work at +0x8c on the 2D utility at +0x60, then forward the
// display number to the embedded cursor controller. The cursor call is a tail
// branch, so it runs after the stack frame is released.
//
// Image symbol: _ZN3app4tool16GeneralLowerView8vfunc_14Ei
//
// Lane: asm. The six-argument call materialises its two stack words in r1/r2 with
// `stm sp, {r1, r2}` and loads the 2D utility through r0 in two steps; armcc
// emits `strd r0, [sp]` and drops the `mov r0, r4`, leaving the section 4 bytes
// short of the span.
//
// C++ equivalent:
//   void app::tool::GeneralLowerView::vfunc_14(s32 display)
//   {
//       if (m_viewState == 3)                    // +0x94
//       {
//           func_00318c54(m_pG2DUtil, m_pLytWk, display, 0, 0x80, 0);
//       }                                        // +0x60, +0x8c
//       m_cursor.OnDraw(display);                // +0xac
//   }

extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView8vfunc_14Ei()
{
    IMPORT func_00318c54
    IMPORT _ZN3app4tool16CursorController6OnDrawEi
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #0x94]
    sub sp, sp, #0xc
    mov r5, r1
    cmp r0, #3
    bne L_2fac6c
    mov r0, r4
    ldr r0, [r0, #0x60]
    mov r2, #0
    mov r1, #0x80
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #0x8c]
    mov r2, r5
    bl func_00318c54
L_2fac6c
    add sp, sp, #0xc
    mov r1, r5
    add r0, r4, #0xac
    pop {r4, r5, lr}
    b _ZN3app4tool16CursorController6OnDrawEi
}
}
