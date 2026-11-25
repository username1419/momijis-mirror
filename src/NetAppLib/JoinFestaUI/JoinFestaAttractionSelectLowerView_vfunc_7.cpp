// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_7 @ 0x0046c1e4
// (52-byte retail span, 0x0046c1e4..0x0046c218).
//
// Vtable slot +0x1c: records the enabled flag at +0xfc and mirrors it into the
// pane list reached through the view at +0xf0, when that view and its list both
// exist.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView17OnSetInputEnabledEb
//
// Lane: asm. The flag arrives in r1 (`strb r1, [r0, #0xfc]`) while the pinned
// symbol mangles no parameters, so the C++ declaration cannot keep the name.
//
// C++ equivalent:
//     void vfunc_7(bool enabled)                 // the pin spells no parameters
//     {
//         m_bUnkFc = enabled;                    // +0xfc
//         app::tool::PaneListView* pView = m_pUnkF0;  // +0xf0, its PaneList at +0x88
//         if (pView != NULL && pView->m_pPaneList != NULL)
//         {
//             pView->m_pPaneList->SetInputEnabled(enabled);
//         }
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView17OnSetInputEnabledEb()
{
    IMPORT func_0030a0c8
    push {r4, lr}
    strb r1, [r0, #0xfc]
    ldr r0, [r0, #0xf0]
    mov r4, r1
    cmp r0, #0
    beq |L46c214|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46c214|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46c214|
    pop {r4, pc}
}
}
