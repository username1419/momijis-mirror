// Thunk: app::tool::GeneralLowerView::OnButtonSelected for the
// CursorController::IEventHandler sub-object @ 0x004ca384 (40-byte retail span,
// 0x004ca384..0x004ca3ac).
//
// Adjusts `this` back by 0x84 to the primary view and, for kind 1 only, forwards
// the view's button manager at +0x10 and the button's word at +0x10 to
// func_002f326c. Other kinds return without a call.
//
// Image symbol: _ZThn132_N3app4tool16GeneralLowerView16OnButtonSelectedEPvi
//
// Lane: asm. Pointer-adjustor thunk (the IEventHandler sub-object at +0x84) whose
// body is inlined into the adjustment; the shared tail branch to the handler is
// part of the same shape.
//
// C++ equivalent:
//   void app::tool::GeneralLowerView::OnButtonSelected(void* pButton, s32 kind)
//   {
//       if (kind != 1)                           // on the primary object
//           return;
//       func_002f326c(m_pButtonManager, pButtonAction);   // +0x10 of the view;
//   }                                            // pButtonAction is the button's word at +0x10

extern "C"
{
__asm void _ZThn132_N3app4tool16GeneralLowerView16OnButtonSelectedEPvi()
{
    IMPORT func_002f326c
    push {r4, lr}
    cmp r2, #1
    mov r4, r1
    sub r0, r0, #0x84
    bne L_4ca3a8
    ldr r0, [r0, #0x10]
    ldr r1, [r4, #0x10]
    pop {r4, lr}
    b func_002f326c
L_4ca3a8
    pop {r4, pc}
}
}
