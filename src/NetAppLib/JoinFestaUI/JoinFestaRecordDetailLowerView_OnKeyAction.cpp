// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::OnKeyAction @ 0x00469c0c
// (retail span 0x00469c0c..0x00469c68, 92 bytes, no literal pool).
//
// Slot 0x5c: the button dispatch. It answers 1 while the primary vtable slot 0x20
// reports busy and when nothing matched; a 0x20 (A) trigger starts action 0 on the
// tool at +0x10 (func_002f326c) and answers 0.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_
//
// Lane: asm. The busy test loads the vptr from [this] and branches through slot
// 0x20 before the trigger is examined, and the tool at +0x10 has no declaration in
// JoinFestaRecordDetailLowerView.h, so the access could only be written as a
// pointer cast; the answer is carried in one register from the start, which is what
// forces the `movne r4, #0` / `bne` pair onto the first test.
//
// C++ equivalent:
//   int JoinFestaRecordDetailLowerView::OnKeyAction(void* pKey)   // slot 0x5c
//   {
//       if (vfunc_8() != 0)                 // primary vtable slot 0x20
//           return 0;
//       if (!IsTrigger(pKey, 0x20, 0))      // func_004b5064
//           return 1;
//       m_pUnk10->StartSelectedAct(0);      // func_002f326c
//       return 0;
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064 // IsTrigger
    IMPORT func_002f326c // StartSelectedAct
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L469c60|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L469c60|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
|L469c60|
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
