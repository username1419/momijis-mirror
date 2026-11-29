// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::UpdateCancel @ 0x0047cd68
// (retail span 0x0047cd68..0x0047cecc, 356 bytes, no literal pool).
//
// One step of the save-data sync sequence's state machine, keyed on the state
// word at +0x14 and on the PGL connector at +0x24. While the connector exists it
// is polled (func_004befb4) and, once it stops connecting, shut down through
// CancelConnecting, RemovePGLConnectorListener, Finalize and its vtable slot
// 0x10; with the connector gone, state 5 runs FirstSaveMain and state 6
// LastSaveMain, and a first save that reports the stack flag clear is cancelled
// and its clone at +0x44 written back. Every path that reaches the shared tail
// asks heap 39 for 0x2000 bytes and answers 1; the early exits answer 0.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence12UpdateCancelEv
//
// Lane: asm. Retail pads between the calls with `nop` fillers and keeps the
// `ldr r0, [r4, #36]` and `ldrb r0, [sp]` reloads that armcc only emits for this
// scheduling, and the heap call's result is tested for bit 31 and then dropped
// into a four-register zeroing block (`mov r3, #0`, `mov r2, r3`, `mov r1, r3`,
// `mov r0, r3`, `mov r0, r0`) with no call behind it: the residue of a
// compiled-out report. No C++ spelling puts those fillers or that block back.
//
// C++ equivalent:
//   s32 GameSyncSaveDataSyncRequestSequence::UpdateCancel()   // slot 0x0c
//   {
//       if (dwUnk14 == 2)
//       {
//           dwUnk14 = 3;
//           return 0;
//       }
//       if (pUnk24 != NULL)
//       {
//           if (pUnk24->IsConnecting())                     // func_004befb4
//           {
//               pUnk24->CancelConnecting();                 // func_003ea138
//               return 0;
//           }
//           pUnk24->RemovePGLConnectorListener();           // func_003eae5c
//           pUnk24->Finalize();                             // func_003eaefc
//           pUnk24->vfunc_4();                              // vtable slot 0x10
//           pUnk24 = NULL;
//           return 0;
//       }
//       u8 bUnkSp = 1;
//       if (dwUnk14 == 5)
//       {
//           GameManager* pGameManager = GameSys::GameManager::GetInstance();
//           u32 dwManager = pGameManager->dwUnk24;          // +0x24
//           if (FirstSaveMain(dwManager, &bUnkSp) == 0)     // func_00405314
//               return 0;
//           if (bUnkSp == 1)
//               return 0;
//           FirstSaveCancel(dwManager);                     // func_0045a1c8
//           WriteBackClone(dwUnk04 + 0x641c8, &m_unk44);    // func_00451a5c
//       }
//       else if (dwUnk14 == 6)
//       {
//           GameManager* pGameManager = GameSys::GameManager::GetInstance();
//           u32 dwManager = pGameManager->dwUnk24;          // +0x24
//           if (LastSaveMain(dwManager, &bUnkSp) == 0)      // func_00405130
//               return 0;
//           if (bUnkSp == 1)
//               return 0;
//       }
//       func_0041dc34();
//       if (func_0041dbbc(gfl2::heap::Manager::GetHeapByHeapId(39), 0x2000) & 0x80000000)
//       {
//           // retail zeroes r0..r3 here and calls nothing
//       }
//       return 1;
//   }

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence12UpdateCancelEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_003ea138 // CancelConnecting
    IMPORT func_003eae5c // RemovePGLConnectorListener
    IMPORT func_003eaefc // Finalize
    IMPORT func_00405130 // LastSaveMain
    IMPORT func_00405314 // FirstSaveMain
    IMPORT func_0041dbbc
    IMPORT func_0041dc34
    IMPORT func_00451a5c // WriteBackClone
    IMPORT func_0045a1c8 // FirstSaveCancel
    IMPORT func_004befb4 // IsConnecting
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #2
    moveq r0, #3
    streq r0, [r4, #20]
    beq |L0047cda8|
    ldr r1, [r4, #36]
    cmp r1, #0
    beq |L0047cde8|
    mov r0, r1
    bl func_004befb4
    cmp r0, #0
    ldr r0, [r4, #36]
    beq |L0047cdb0|
    bl func_003ea138
|L0047cda8|
    mov r0, #0
    pop {r3, r4, r5, pc}
|L0047cdb0|
    nop
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047cda8|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #36]
    b |L0047cda8|
|L0047cde8|
    cmp r0, #5
    mov r1, #1
    beq |L0047ce00|
    cmp r0, #6
    bne |L0047ce84|
    b |L0047ce58|
|L0047ce00|
    strb r1, [sp]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r5, [r0, #36]
    mov r1, sp
    mov r0, r5
    bl func_00405314
    cmp r0, #0
    nop
    beq |L0047cda8|
    ldrb r0, [sp]
    cmp r0, #1
    beq |L0047cda8|
    mov r0, r5
    bl func_0045a1c8
    ldr r0, [r5, #4]
    add r1, r4, #68
    add r0, r0, #409600
    add r0, r0, #456
    bl func_00451a5c
    nop
    nop
    b |L0047ce84|
|L0047ce58|
    strb r1, [sp]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, sp
    bl func_00405130
    cmp r0, #0
    nop
    beq |L0047cda8|
    ldrb r0, [sp]
    cmp r0, #1
    beq |L0047cda8|
|L0047ce84|
    nop
    bl func_0041dc34
    mov r0, #39
    nop
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, #8192
    nop
    bl func_0041dbbc
    ands r0, r0, #-2147483648
    nop
    bpl |L0047cec4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0047cec4|
    mov r0, #1
    pop {r3, r4, r5, pc}
}
}
