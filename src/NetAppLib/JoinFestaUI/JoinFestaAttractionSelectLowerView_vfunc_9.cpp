// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_9 @ 0x0046b7c8
// (56-byte retail span, 0x0046b7c8..0x0046b800).
//
// Vtable slot +0x24: clears the enabled flag at +0xfc and disables input on the
// pane list reached through the view at +0xf0, when that view and its list both
// exist.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10OnAddChildEv
//
// Lane: asm. The input target is the list pointer at +0x88 of the view at +0xf0,
// which only app::tool::PaneListView::m_pPaneList holds; that member is private
// and PaneListView.h is shared with batches 30 and 31, so the call to
// PaneList::SetInputEnabled has no C++ spelling here. Retail also keeps the
// `mov r1, r0` copy of this for the flag store.
//
// C++ equivalent:
//     void vfunc_9()
//     {
//         m_bUnkFc = 0;                          // +0xfc
//         app::tool::PaneListView* pView = m_pUnkF0;  // +0xf0
//         if (pView != NULL && pView->m_pPaneList != NULL)
//         {
//             pView->m_pPaneList->SetInputEnabled(0);
//         }
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10OnAddChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xf0]
    mov r4, #0
    strb r4, [r1, #0xfc]
    cmp r0, #0
    beq |L46b7fc|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46b7fc|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46b7fc|
    pop {r4, pc}
}
}
