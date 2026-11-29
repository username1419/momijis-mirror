// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::UpdateCancel
// @ 0x004707dc (retail span 0x004707dc..0x004708b0, 212 bytes, no literal pool).
//
// One step of the sequence's four-state BOSS shutdown, keyed on the state word at
// +0x28. State 0 cancels the manager's immediate task and moves to 1, state 1
// waits for the task thread (func_004bf8b0) and moves to 2 once it has stopped,
// state 2 retires the body object at +0x24 through vtable slot 0x08 and moves to
// 3, and state 3 removes the listener and the app heap from the manager and
// answers 1. Any other state answers 0.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence12UpdateCancelEv
//
// Lane: asm. Retail pads every call with `nop` fillers and keeps the state in a
// register across the BossManager::GetInstance call, and NetAppLib/GlobalAttraction
// has no class header, so neither the state word at +0x28 nor the object at +0x24
// has a declaration to write the accesses through.
//
// C++ equivalent:
//   bool GlobalAttractionOpenCheckRequestSequence::UpdateCancel()   // slot 0x28
//   {
//       switch (dwUnk28)
//       {
//       case 0:
//           gflnet2::boss::BossManager::GetInstance()->CancelImmidiateTask();  // func_0041bf9c
//           dwUnk28 = 1;
//           break;
//       case 1:
//           if (gflnet2::boss::BossManager::GetInstance()->IsRunningThread() == 0)  // func_004bf8b0
//               dwUnk28 = 2;
//           break;
//       case 2:
//           if (m_pUnk24 != NULL)
//               m_pUnk24->vfunc_2();                              // vtable slot 0x08
//           dwUnk28 = 3;
//           break;
//       case 3:
//           gflnet2::boss::BossManager::GetInstance()->RemoveEventListener(this);  // func_0041c110
//           gflnet2::boss::BossManager::GetInstance()->RemoveAppHeap();            // func_0041bcc8
//           return true;
//       }
//       return false;
//   }

extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence12UpdateCancelEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_0041bf9c // CancelImmidiateTask
    IMPORT func_004bf8b0 // IsRunningThread
    IMPORT func_0041c110 // RemoveEventListener
    IMPORT func_0041bcc8 // RemoveAppHeap
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x28]
    mov r5, #0
    cmp r0, #0
    beq |L470810|
    cmp r0, #1
    beq |L470830|
    cmp r0, #2
    beq |L470854|
    cmp r0, #3
    bne |L4708a8|
    b |L470878|
|L470810|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_0041bf9c
    mov r0, #1
    str r0, [r4, #0x28]
    b |L4708a8|
|L470830|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf8b0
    cmp r0, #0
    moveq r0, #2
    bne |L4708a8|
    b |L470870|
|L470854|
    ldr r0, [r4, #0x24]
    cmp r0, #0
    beq |L47086c|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
|L47086c|
    mov r0, #3
|L470870|
    str r0, [r4, #0x28]
    b |L4708a8|
|L470878|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_0041c110
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    nop
    nop
    bl func_0041bcc8
    mov r5, #1
|L4708a8|
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
