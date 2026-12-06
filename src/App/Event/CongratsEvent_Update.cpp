// App::Event::CongratsEvent::Update @ 0x002db018 (640-byte retail span,
// 0x002db018..0x002db298; the 5-word jump table, the switch dispatch and the
// 1-word pool are all inside the span).
// Slot 0x4, the event's state machine, one state per frame. State 0 builds the
// message-window manipulator at +0x1c (heap id 11) around the heap from heap id 5,
// points it at the caller's context, copies the archive pointers from the event
// manager at [arg2+0x24], reads the save record at +0x6811c and picks the pose
// from the party member count (2 = eggs excluded) through the size table at
// 0x002db294. State 1 waits for the manipulator, state 2 builds the second
// object at +0x24 (0x10 bytes) and its handle at +0x20, state 3 waits for that,
// state 4 reports done. Each wait is 0x004b78e4 with the event manager's timer
// at +0x14; both completed states delete their object and fall through to the
// next state.
//
// Image symbol: _ZN3App5Event13CongratsEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the dispatch is an inline `ldrcc pc, [pc, r1, lsl #2]` with the
// five target words placed in the body, and the span keeps six ARM nops and the
// interworking `mov r0, r0` in front of the default arm; armcc emits none of
// those from a `switch`, and the section could not fill the span without them.
// The two allocations are the heap placement form (`_ZnwjPN4gfl24heap11CtrHeapBaseE`).
//
// C++ equivalent:
//   u32 CongratsEvent::Update(EventManager* pManager)
//   {
//       switch (dwState28)
//       {
//       case 0:
//       {
//           CtrHeapBase* pPoseHeap = Manager::GetHeapByHeapId(5);
//           CtrHeapBase* pHeap = Manager::GetHeapByHeapId(HEAP_ID_GAME_EVENT_MANAGER | 1);
//           Man94* pMan = new (pHeap) Man94();      // 0x18 bytes, fields zeroed, +0x14 = 1
//           pMan1c = pMan;
//           pMan->pHeap0c = pPoseHeap;
//           pMan->pUnk04 = pManager->pUnk24->pUnk0c;
//           pMan->pUnk08 = pManager->pUnk24->pUnk04 + 0xee8;
//           pMan->bUnk14 = bUnk2c == 0;
//           pMan->dwUnk10 = Savedata::Record::Get(pManager->pUnk24->pUnk04 + 0x6811c, 100);
//           u32 count = pml::PokeParty::GetMemberCountEx((PokeParty*)pMan->pUnk04, 2);
//           if (count == 0) { GFLassertStop(NULL, 0, NULL); return 0; }
//           pMan->dwUnk00 = s_poseTable[count - 1];
//           dwUnk18 = func_00404494(pMan);
//           dwState28 = 1;
//           return 0;
//       }
//       case 1:
//           if (func_004b78e4(pManager->dwUnk14, dwUnk18) != 0) return 0;
//           dwUnk18 = 0;
//           if (pMan1c != NULL) { delete pMan1c; pMan1c = NULL; }
//           dwState28 = 2;
//           return 0;
//       case 2:  // same shape with the 0x10-byte Man94b at +0x24 and 0x0040364c
//           dwState28 = 3;
//           return 0;
//       case 3:
//           if (func_004b78e4(pManager->dwUnk14, dwUnk20) != 0) return 0;
//           dwUnk20 = 0;
//           if (pMan24 != NULL) { delete pMan24; pMan24 = NULL; }
//           dwState28 = 4;
//           return 0;
//       case 4:
//       default:
//           return 1;
//       }
//   }
#include <App/Event/CongratsEvent.h>

extern "C"
{
__asm void _ZN3App5Event13CongratsEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00458ad8
    IMPORT func_004afc58
    IMPORT func_00404494
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_004b78e4
    IMPORT _ZdlPv
    IMPORT func_0040364c
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r0
    ldr r1, [r0, #40]
    ldr r0, [r5, #20]
    mov r8, #0
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b L_002db278
    DCD 0x002db050
    DCD 0x002db158
    DCD 0x002db18c
    DCD 0x002db234
    DCD 0x002db270
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, r0
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    mov r7, #1
    beq L_002db094
    mov r1, #0
    stm r0, {r1, r8}
    str r8, [r0, #8]
    str r8, [r0, #12]
    str r8, [r0, #16]
    strb r7, [r0, #20]
L_002db094
    str r0, [r4, #28]
    str r6, [r0, #12]
    ldr r0, [r5, #36]
    ldr r1, [r4, #28]
    ldr r0, [r0, #12]
    str r0, [r1, #4]
    ldr r0, [r5, #36]
    ldr r1, [r4, #28]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r1, #8]
    ldrb r0, [r4, #44]
    ldr r1, [r4, #28]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r1, #20]
    ldr r0, [r5, #36]
    mov r1, #100
    ldr r0, [r0, #4]
    add r0, r0, #425984
    add r0, r0, #284
    bl func_00458ad8
    ldr r1, [r4, #28]
    str r0, [r1, #16]
    ldr r5, [r4, #28]
    mov r1, #2
    ldr r0, [r5, #4]
    bl func_004afc58
    cmp r0, #0
    nop
    beq L_002db13c
    ldr r1, [pc, #372]
    add r0, r1, r0, lsl #2
    ldr r0, [r0, #-4]
    str r0, [r5]
L_002db128
    ldr r0, [r4, #28]
    bl func_00404494
    str r0, [r4, #24]!
    str r7, [r4, #16]
    b L_002db268
L_002db13c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
    nop
    nop
    b L_002db128
    ldr r1, [r4, #24]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002db268
    ldr r0, [r4, #28]
    str r8, [r4, #24]
    cmp r0, #0
    beq L_002db184
    bl _ZdlPv
    str r8, [r4, #28]
L_002db184
    mov r0, #2
    b L_002db264
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, r0
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002db1bc
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    str r8, [r0, #12]
L_002db1bc
    str r0, [r4, #36]
    ldr r1, [r5, #36]
    ldr r1, [r1, #12]
    str r1, [r0]
    ldr r0, [r5, #36]
    ldr r1, [r4, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r1, #4]
    ldrb r0, [r4, #44]
    ldr r1, [r4, #36]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    strb r0, [r1, #12]
    ldr r0, [r5, #36]
    mov r1, #100
    ldr r0, [r0, #4]
    add r0, r0, #425984
    add r0, r0, #284
    bl func_00458ad8
    ldr r1, [r4, #36]
    str r0, [r1, #8]
    ldr r0, [r4, #36]
    bl func_0040364c
    str r0, [r4, #32]!
    mov r1, #3
    str r1, [r4, #8]
    b L_002db268
    ldr r1, [r4, #32]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002db268
    ldr r0, [r4, #36]
    str r8, [r4, #32]
    cmp r0, #0
    beq L_002db260
    bl _ZdlPv
    str r8, [r4, #36]
L_002db260
    mov r0, #4
L_002db264
    str r0, [r4, #40]
L_002db268
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
L_002db278
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0064e82c
}
}
