// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_28 @ 0x00463714
// (100-byte retail span, 0x00463714..0x00463778).
// Slot +0x70: end-of-frame hook of the ranking list. It does nothing while the
// view's own slot +0x20 still reports work pending, the "idle" byte at +0xe4 is
// clear, or no animation object is attached at +0xd0; otherwise it asserts the
// object's state word (+0x04) is not -1 and clears that word.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView26PaneListItemSelectListenerEj
//
// Lane: asm. Three constructs are out of reach: the +0x20 slot is dispatched
// through the vtable but JoinFestaRankingLowerView.h models no layout and skips
// that slot (it declares +0x1c and +0x24), the assert's argument setup ends in a
// `mov r0, r0` interworking barrier, and +0xd0/+0xe4 exist only as raw offsets.
//
// C++ equivalent:
//   void vfunc_28()                                  // slot 0x70
//   {
//       if (this->vfunc_8() != 0)                    // vtable slot +0x20
//           return;
//       if (*(u8*)((u8*)this + 0xe4) == 0)
//           return;
//       AnimationObject* pAnim = *(AnimationObject**)((u8*)this + 0xd0);
//       if (pAnim == NULL)
//           return;
//       GFL_ASSERT(pAnim->state != -1);              // compiled out, leaves the pad
//       pAnim->state = 0;                            // +0x04
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView26PaneListItemSelectListenerEj()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L463774|
    ldrb r0, [r4, #0xe4]
    cmp r0, #0
    beq |L463774|
    ldr r4, [r4, #0xd0]
    cmp r4, #0
    beq |L463774|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L463770|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L463770|
    str r5, [r4, #4]
|L463774|
    pop {r4, r5, r6, pc}
}
}
