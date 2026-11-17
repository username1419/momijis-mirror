// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::vfunc_2 @ 0x003de488
// (retail span 0x003de488..0x003de658, 464 bytes, plus the 8-byte literal pool
// at 0x003de650).
//
// Download state machine stepped from primary vtable slot 0x08, dispatching on
// dwState (+0x14). State 0 counts 180 frames in the counter at +0x30, then has
// the NexManager's +0x1a0 clear and fill the 0x2ba0-byte block owned by the
// object at +0x28 and submit it with the pair at +0x20; acceptance moves to
// state 1 and failure to state 2. State 1 waits for the flag byte at +0x34, then
// either raises the listener's slot 7 (+0x35 clear) or walks the four 193-byte
// records of the received block, using a Savedata::MyStatus temporary for the
// valid ones, and hands the filled list to the listener's slot 0x18. State 2
// cancels the listener through its slot 0. Returns 0 while the sequence waits
// and 1 once it is finished.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence7vfunc_2Ev
//
// Lane: asm. The body keeps a 208-byte frame holding a Savedata::MyStatus
// temporary whose constructor and parse helpers (func_00459ca0, func_003e264c)
// are unidentified, the record block is addressed by raw strides (193 bytes per
// record, the validity byte at +9908, the 26-byte entries at +300), and the
// header declares none of that, so there is no type to write the C++ against.
//
// C++ equivalent:
//   switch (dwState)                        // +0x14
//   {
//   case 0:
//       if (dwUnk30++ < 180)
//           return 0;
//       if (nexManager1a0 == NULL)
//       {
//           dwState = 2;
//           return 0;
//       }
//       __aeabi_memclr4(pBlock28->pData14, 0x2ba0);
//       if (func_0040d7d8(nexManager1a0, dwUnk20, dwUnk24, pBlock28->pData14, 0x2ba0) != 0)
//           dwState = 1;
//       else
//           dwState = 2;
//       return 0;
//   case 1:
//       if (bUnk34 == 0)
//           return 0;
//       if (pListener == NULL)
//           return 1;
//       if (bUnk35 == 0)
//       {
//           pListener->vfunc_7(0);
//           return 1;
//       }
//       for (u32 i = 0; i < 4; i++)
//       {
//           if (bRecordValid[i] != 1)       // record + 9908, 193-byte stride
//               continue;
//           Savedata::MyStatus status;
//           func_003e264c(&status, pRecord + 9909);
//           func_003e2674(pBlock28->pData14 + 26 * i + 300, status.bUnk61, status.bUnk12);
//       }
//       pListener->vfunc_6(pBlock28->pData14, dwUnk38, dwUnk3c);   // slot 0x18
//       return 1;
//   case 2:
//       if (pListener != NULL)
//           pListener->vfunc_0(NULL);
//       return 1;
//   default:
//       return 0;
//   }

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequence7vfunc_2Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_003e264c
    IMPORT func_003e2674
    IMPORT func_0040d7d8
    IMPORT func_00459ca0
    IMPORT _ZN8Savedata8MyStatusD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #208
    ldr r0, [r0, #20]
    cmp r0, #0
    beq L_003de4b4
    cmp r0, #1
    beq L_003de540
    cmp r0, #2
    bne L_003de534
    b L_003de628
L_003de4b4
    ldr r0, [r5, #48]
    add r1, r0, #1
    cmp r0, #180
    str r1, [r5, #48]
    bcc L_003de534
    add r4, r5, #32
    ldm r4, {r4, r6}
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    movs r7, r0
    nop
    beq L_003de52c
    ldr r0, [r5, #40]
    ldr r8, [pc, #344]
    ldr r0, [r0, #20]
    mov r1, r8
    bl __aeabi_memclr4
    ldr r0, [r5, #40]
    mov r2, r4
    mov r3, r6
    ldr r0, [r0, #20]
    stm sp, {r0, r8}
    mov r0, r7
    bl func_0040d7d8
    cmp r0, #0
    movne r0, #1
    strne r0, [r5, #20]
    bne L_003de534
L_003de52c
    mov r0, #2
    str r0, [r5, #20]
L_003de534
    mov r0, #0
L_003de538
    add sp, sp, #208
    pop {r4, r5, r6, r7, r8, pc}
L_003de540
    ldrb r0, [r5, #52]
    cmp r0, #0
    beq L_003de538
    ldr r0, [r5, #28]
    cmp r0, #0
    beq L_003de644
    ldrb r1, [r5, #53]
    cmp r1, #0
    beq L_003de618
    ldr r0, [r5, #40]
    mov r4, #0
    ldr r6, [r0, #20]
L_003de570
    add r0, r4, r4, lsl #6
    add r0, r0, r4, lsl #7
    add r7, r0, r6
    ldr r0, [pc, #208]
    ldrb r0, [r0, r7]
    cmp r0, #1
    bne L_003de5e8
    mov r0, sp
    bl func_00459ca0
    add r1, r7, #9728
    add r1, r1, #181
    mov r0, sp
    bl func_003e264c
    mov r0, sp
    nop
    ldrb r0, [r0, #12]
    mov r7, r0
    mov r0, sp
    ldrb r0, [r0, #61]
    add r2, r4, r4, lsl #2
    add r2, r2, r4, lsl #3
    mov r1, r0
    add r2, r6, r2, lsl #1
    add r3, r2, #300
    mov r2, r7
    mov r0, r3
    bl func_003e2674
    mov r0, sp
    nop
    bl _ZN8Savedata8MyStatusD1Ev
L_003de5e8
    add r4, r4, #1
    cmp r4, #4
    bcc L_003de570
    ldr r0, [r5, #28]
    ldr r1, [r5, #40]
    ldr r2, [r5, #56]
    ldr r3, [r0]
    ldr r1, [r1, #20]
    ldr ip, [r3, #24]
    add r3, r5, #60
    blx ip
    b L_003de644
L_003de618
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    b L_003de644
L_003de628
    ldr r0, [r5, #28]
    cmp r0, #0
    beq L_003de644
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
L_003de644
    add sp, sp, #208
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00002ba0
    DCD 0x000026b4
}
}
