// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_28 thunk
// @ 0x004cc70c (retail span 0x004cc70c..0x004cc78c, 128 bytes).
//
// Non-virtual thunk at (this-204) for the fourth-base vtable slot: asks the
// primary object's slot +0x20 whether input is blocked, tests the byte at +0xe4,
// runs the confirm helper at 0x0046a804 and, when it succeeds, writes the key it
// returns into the animation object at +0xd0 (state 8 at +0x04, key at +0x08).
//
// Image symbol: _ZThn204_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView31PaneListItemSelectListenerThunkEj
//
// Lane: asm. Non-virtual thunk: the `_ZThn204_` prefix, the `sub r4, r0, #0xcc`
// adjust, the `str r6,[r4,#4]!` write-through that leaves r4 on the key slot, the
// paired `cmpne` after the helper call and retail's compiled-out assert block
// (`mov r0,#0` .. `mov r0, r0`) are all emissions or addressing tricks the
// compiler owns.
//
// C++ equivalent:
//   int vfunc_28(int key)
//   {
//       if (m_vfunc_8() != 0) return 0;      // primary slot +0x20
//       if (!m_bUnkE4) return 0;
//
//       int result = func_0046a804(this, key);
//       if (result != 0 && m_pAnim != NULL)  // +0xd0
//       {
//           m_pAnim->m_state = 8;            // +0x04
//           m_pAnim->m_key = result;         // +0x08
//       }
//
//       return result;
//   }
extern "C"
{
__asm void _ZThn204_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView31PaneListItemSelectListenerThunkEj()
{
    IMPORT func_0046a804
    push {r4, r5, r6, lr}
    sub r4, r0, #0xcc
    ldr r0, [r0, #-0xcc]
    mov r5, r1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L4cc788|
    ldrb r0, [r4, #0xe4]
    cmp r0, #0
    beq |L4cc788|
    mov r1, r5
    mov r0, r4
    bl func_0046a804
    cmp r0, #0
    ldrne r4, [r4, #0xd0]
    cmpne r4, #0
    beq |L4cc788|
    mov r5, r0
    ldr r0, [r4, #4]
    mov r6, #8
    cmn r0, #1
    beq |L4cc780|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4cc780|
    str r6, [r4, #4]!
    str r5, [r4, #4]
|L4cc788|
    pop {r4, r5, r6, pc}
}
}
