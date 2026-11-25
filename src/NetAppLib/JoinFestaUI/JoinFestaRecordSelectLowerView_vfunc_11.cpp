// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_11 @ 0x0046a1e0
// (56-byte retail span, 0x0046a1e0..0x0046a218).
//
// Vtable slot +0x2c: sets the enabled flag at +0xe4 and enables input on the pane
// list reached through the view at +0xd4, when that view and its list both exist.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView13OnRemoveChildEv
//
// Lane: asm. The input target is the list pointer at +0x88 of the view at +0xd4,
// which only app::tool::PaneListView::m_pPaneList holds; that member is private
// and PaneListView.h is shared with batches 30 and 31, so the call to
// PaneList::SetInputEnabled has no C++ spelling here. Retail also keeps the
// `mov r1, r0` copy of this for the flag store.
//
// C++ equivalent:
//     void vfunc_11()
//     {
//         m_bUnkE4 = 1;                          // +0xe4
//         app::tool::PaneListView* pView = m_pUnkD4;  // +0xd4
//         if (pView != NULL && pView->m_pPaneList != NULL)
//         {
//             pView->m_pPaneList->SetInputEnabled(1);
//         }
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView13OnRemoveChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #1
    strb r4, [r1, #0xe4]
    cmp r0, #0
    beq |L46a214|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46a214|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46a214|
    pop {r4, pc}
}
}
