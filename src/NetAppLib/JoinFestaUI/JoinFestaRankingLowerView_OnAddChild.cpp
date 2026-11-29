// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::OnAddChild @ 0x00462f20
// (retail span 0x00462f20..0x00462f58, 56 bytes, no literal pool).
//
// Slot 0x24: leaves the ranking page. It clears the page byte at +0xe4 and, when
// the pane list at +0xd4 currently holds a pane (its +0x88), disables that pane's
// input through SetInputEnabled(pane, 0); with no pane it just returns.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView10OnAddChildEv
//
// Lane: asm. The pane is reached through two loads (+0xd4, then +0x88) and the
// call is a tail branch after `pop {r4, lr}`, with the flag byte cleared through r1
// before the loads; JoinFestaRankingLowerView.h models no members, so +0xd4, +0x88
// and +0xe4 could only be reached through pointer casts.
//
// C++ equivalent:
//   void JoinFestaRankingLowerView::OnAddChild()   // slot 0x24
//   {
//       bUnkE4 = 0;
//       if (m_pUnkD4 != NULL && m_pUnkD4->pUnk88 != NULL)
//           SetInputEnabled(m_pUnkD4->pUnk88, false);   // func_0030a0c8
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView10OnAddChildEv()
{
    IMPORT func_0030a0c8 // SetInputEnabled
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xd4]
    mov r4, #0
    strb r4, [r1, #0xe4]
    cmp r0, #0
    beq |L462f54|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L462f54|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L462f54|
    pop {r4, pc}
}
}
