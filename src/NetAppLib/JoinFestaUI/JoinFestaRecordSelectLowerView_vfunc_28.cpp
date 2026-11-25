// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_28 @ 0x0046a850
// (128-byte retail span, 0x0046a850..0x0046a8d0).
// Slot +0x70: confirms the highlighted record. It returns while the view's own
// slot +0x20 reports work pending or input is disabled at +0xe4; otherwise the
// caller's key is resolved through func_0046a804 (which reports the record or 0),
// and the pending list at +0xd0 is armed with {state 8, record} so the next
// update picks it up.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView26PaneListItemSelectListenerEj
//
// Lane: asm. The pinned symbol mangles no parameters while retail reads the key
// from r1 and forwards it to func_0046a804, so no C++ declaration keeps both the
// name and the argument; the assert before the state store also ends in a
// `mov r0, r0` interworking barrier, and +0xd0/+0xe4 are raw offsets.
//
// C++ equivalent:
//   void vfunc_28(int key)                           // symbol mangles no parameters
//   {
//       if (this->vfunc_8() != 0)                    // vtable slot +0x20
//           return;
//       if (*(u8*)((u8*)this + 0xe4) == 0)
//           return;
//       int record = func_0046a804(this, key);
//       if (record == 0)
//           return;
//       PendingList* pList = *(PendingList**)((u8*)this + 0xd0);
//       if (pList == NULL)
//           return;
//       GFL_ASSERT(pList->state != -1);              // compiled out, leaves the pad
//       pList->state = 8;                            // +0x04
//       pList->record = record;                      // +0x08
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView26PaneListItemSelectListenerEj()
{
    IMPORT func_0046a804
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L46a8cc|
    ldrb r0, [r4, #0xe4]
    cmp r0, #0
    beq |L46a8cc|
    mov r1, r5
    mov r0, r4
    bl func_0046a804
    cmp r0, #0
    ldrne r4, [r4, #0xd0]
    cmpne r4, #0
    beq |L46a8cc|
    mov r5, r0
    ldr r0, [r4, #4]
    mov r6, #8
    cmn r0, #1
    beq |L46a8c4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L46a8c4|
    str r6, [r4, #4]!
    str r5, [r4, #4]
|L46a8cc|
    pop {r4, r5, r6, pc}
}
}
