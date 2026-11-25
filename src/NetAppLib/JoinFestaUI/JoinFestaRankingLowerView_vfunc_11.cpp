// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_11 @ 0x00463014 (retail
// span 0x00463014..0x0046304c, 56 bytes).
// Re-enters the ranking page: it sets the flag at +0xe4 and, when the pane list at
// +0xd4 has a target, re-enables input on it through
// app::tool::PaneList::SetInputEnabled.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView13OnRemoveChildEv
//
// Embedded asm: the flag store sits between the two dependent guard loads and the call
// is a `pop {r4, lr}` plus `b` tail branch, the register schedule retail keeps.
//
// C++ shape: m_bFlag = true; if (pView && pView->pPaneList)
// SetInputEnabled(pView->pPaneList, true);
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView13OnRemoveChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #1
    strb r4, [r1, #0xe4]
    cmp r0, #0
    beq |L463048|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L463048|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L463048|
    pop {r4, pc}
}
}
