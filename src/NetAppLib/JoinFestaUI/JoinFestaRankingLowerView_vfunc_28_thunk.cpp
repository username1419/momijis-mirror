// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_28 thunk @ 0x004cc6a8
// (retail span 0x004cc6a8..0x004cc70c, 100 bytes).
//
// Non-virtual thunk at (this-204) for the fourth-base vtable slot: asks the
// primary object's slot +0x20 whether input is blocked, tests the byte at +0xe4
// and, when both allow it, resets the animation object at +0xd0 to state 0.
//
// Image symbol: _ZThn204_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView31PaneListItemSelectListenerThunkEj
//
// Lane: asm. Non-virtual thunk: the `_ZThn204_` prefix, the `sub r4, r0, #204`
// adjust, the `ldr r0,[r0,#-204]` reload of the primary object, the `cmn r0,#1`
// test with retail's compiled-out assert block (`mov r0,#0` .. `mov r0, r0`) and
// the fixed state byte at +0xe4 have no C++ spelling.
//
// C++ equivalent:
//   void vfunc_28()
//   {
//       if (m_vfunc_8() != 0) return;      // primary slot +0x20
//       if (!m_bUnkE4) return;
//
//       if (m_pAnim != NULL)               // +0xd0
//           m_pAnim->m_state = 0;          // +0x04
//   }
extern "C"
{
__asm void _ZThn204_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView31PaneListItemSelectListenerThunkEj()
{
    push {r4, r5, r6, lr}
    sub r4, r0, #204
    ldr r0, [r0, #-204]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L4cc708|
    ldrb r0, [r4, #0xe4]
    cmp r0, #0
    beq |L4cc708|
    ldr r4, [r4, #0xd0]
    cmp r4, #0
    beq |L4cc708|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L4cc704|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4cc704|
    str r5, [r4, #4]
|L4cc708|
    pop {r4, r5, r6, pc}
}
}
