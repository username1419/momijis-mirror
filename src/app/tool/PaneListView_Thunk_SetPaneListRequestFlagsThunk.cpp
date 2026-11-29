// Thunk: app::tool::PaneListView::SetPaneListRequestFlagsThunk for the app::ui::UIInputListener
// sub-object @ 0x004c9a60 (28-byte retail span, 0x004c9a60..0x004c9a7c).
//
// Adjusts `this` back by 0x80 to the primary view and sets the two flag bytes at
// +0xd8 and +0xd9 of the pane list the view holds at +0x88.
//
// Image symbol: _ZThn128_N3app4tool12PaneListView28SetPaneListRequestFlagsThunkEv
//
// Lane: asm. Pointer-adjustor thunk (the UIInputListener sub-object at +0x80)
// whose whole body is inlined around the adjustment; the pinned symbol also takes
// no parameters.
//
// C++ equivalent:
//   void app::tool::PaneListView::SetPaneListRequestFlagsThunk()
//   {
//       m_pPaneList->bUnkD8 = 1;                 // +0x88 -> +0xd8
//       m_pPaneList->bUnkD9 = 1;
//   }

extern "C"
{
__asm void _ZThn128_N3app4tool12PaneListView28SetPaneListRequestFlagsThunkEv()
{
    sub r1, r0, #128
    mov r0, #1
    ldr r2, [r1, #136]
    strb r0, [r2, #216]
    ldr r1, [r1, #136]
    strb r0, [r1, #217]
    bx lr
}
}
