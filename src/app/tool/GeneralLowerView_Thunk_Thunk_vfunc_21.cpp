// Thunk: app::tool::GeneralLowerView::Thunk_vfunc_21 for the app::ui::UIInputListener
// sub-object @ 0x004c9da8 (88-byte retail span, 0x004c9da8..0x004c9e00).
//
// Adjusts `this` back by 0x80 to the primary view and forwards the cursor kind
// (0..3) to the embedded cursor controller at +0xac; any other kind returns
// without a call. Every arm is a tail branch.
//
// Image symbol: _ZThn128_N3app4tool16GeneralLowerView14SetCursorIndexEi
//
// Lane: asm. Pointer-adjustor thunk (the UIInputListener sub-object at +0x80);
// the four kind arms are inlined around the adjustment and each one tail-branches
// to the same cursor routine.
//
// C++ equivalent:
//   void app::tool::GeneralLowerView::Thunk_Thunk_vfunc_21(s32 kind)
//   {
//       switch (kind)
//       {
//       case 0: m_cursor.MoveTo(0); break;       // +0xac
//       case 1: m_cursor.MoveTo(1); break;
//       case 2: m_cursor.MoveTo(2); break;
//       case 3: m_cursor.MoveTo(3); break;
//       }
//   }

extern "C"
{
__asm void _ZThn128_N3app4tool16GeneralLowerView14SetCursorIndexEi()
{
    IMPORT func_002fa28c
    cmp r1, #0
    sub r0, r0, #0x80
    beq L_4c9dd8
    cmp r1, #1
    beq L_4c9de4
    cmp r1, #2
    beq L_4c9df0
    cmp r1, #3
    bne L_4c9dfc
    mov r1, #3
    add r0, r0, #0xac
    b func_002fa28c
L_4c9dd8
    mov r1, #0
    add r0, r0, #0xac
    b func_002fa28c
L_4c9de4
    mov r1, #1
    add r0, r0, #0xac
    b func_002fa28c
L_4c9df0
    mov r1, #2
    add r0, r0, #0xac
    b func_002fa28c
L_4c9dfc
    bx lr
}
}
