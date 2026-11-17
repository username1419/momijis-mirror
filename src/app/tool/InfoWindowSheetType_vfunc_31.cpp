// app::tool::InfoWindowSheetType::vfunc_31 @ 0x00302970 (68-byte retail span,
// 0x00302970..0x003029b4).
//
// Window slot +0x7c: release the window's drawing state. Drops the 2D and graphics
// resources, clears the word at +0x14, and when the local listener at +0xb8 is
// installed runs its vtable slot 8 and clears the pointer.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8vfunc_31Ev
//
// Lane: asm. The cleared word at +0x14 lies inside app::tool::InfoWindowBase's
// private byte array, and the listener call goes through vtable slot 8 of a class
// whose header models the vptr as a byte array; neither is reachable from C++
// without inventing declarations.
//
// C++ equivalent:
//   void app::tool::InfoWindowSheetType::vfunc_31()
//   {
//       func_002eec24(this);                     // UIView::Delete2D
//       func_002ee650(this);                     // UIView::DeleteGraphicsSystem
//       m_dwUnk14 = 0;
//       if (m_pLocalListener != NULL)            // +0xb8
//       {
//           m_pLocalListener->vfunc_8();
//           m_pLocalListener = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_31Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    push {r4, lr}
    mov r4, r0
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    mov r1, #0
    mov r0, r4
    str r1, [r0, #20]
    ldr r0, [r4, #184]
    cmp r0, #0
    beq L_003029b0
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    mov r0, #0
    str r0, [r4, #184]
L_003029b0
    pop {r4, pc}
}
}
