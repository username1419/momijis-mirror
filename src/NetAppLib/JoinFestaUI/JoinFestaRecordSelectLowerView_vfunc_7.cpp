// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_7 @ 0x0046a630
// (retail span 0x0046a630..0x0046a664, 52 bytes).
// Sets the input-enable flag at +0xe4 and mirrors it into the pane list through
// app::tool::PaneList::SetInputEnabled when the list at +0xd4 has a target.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView17OnSetInputEnabledEb
//
// Embedded asm: the flag store happens before the two guard loads and the call is a
// `pop {r4, lr}` plus `b` tail branch, the store and branch schedule retail keeps.
//
// C++ shape: m_bInputEnabled = enabled; if (pView && pView->pPaneList)
// SetInputEnabled(pView->pPaneList, enabled);
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView17OnSetInputEnabledEb()
{
    IMPORT func_0030a0c8
    push {r4, lr}
    strb r1, [r0, #0xe4]
    ldr r0, [r0, #0xd4]
    mov r4, r1
    cmp r0, #0
    beq |L46a660|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46a660|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46a660|
    pop {r4, pc}
}
}
