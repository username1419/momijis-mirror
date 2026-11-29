// NetApp::BattleVideo::BattleVideoSyncRequestSequence::OnDeleteResult @ 0x003db150
// (retail span 0x003db150..0x003db218, 200 bytes).
//
// Releases the received record list handed in at r1 (primary vtable slot 0x14):
// every element of the list is destroyed through func_0049fd24, then the pointer
// pair at +0x34 decides the outcome - an empty pair stores state 2, a non-empty
// one is handed to the NexManager's +0x1a0 through func_0040da40, which stores
// state 3 when the manager is missing or the call fails and leaves dwState alone
// on success.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence14OnDeleteResultEPv
//
// Lane: asm. The element count is armcc's `smull` by 0x2aaaaaab (the magic for a
// division by 12) and is re-derived from the list pair on every iteration, the
// pair driving the state decision sits at +0x34/+0x38 where the class header has
// no members, and two of the three callees are unidentified.
//
// C++ equivalent:
//   void NetApp::BattleVideo::BattleVideoSyncRequestSequence::OnDeleteResult(void* pList)
//   {
//       for (u32 i = 0; i < (pList->pEnd04 - pList->pBegin00) / 12; i++)
//           func_0049fd24(&pList->aElements00[i]);
//       if (dwUnk38 - dwUnk34 == 0)                     // >> 3, so an empty pair
//       {
//           dwState = 2;                                // +0x14
//           return;
//       }
//       if (func_0040da40(nexManager1a0, &dwUnk34, 2) == 0)
//           dwState = 3;                                // +0x14
//   }

#include <NetApp/BattleVideo/BattleVideoSyncRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequence14OnDeleteResultEPv()
{
    IMPORT func_0049fd24
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040da40
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r5, r1
    ldr r0, [r1, #4]
    ldr r1, [r1]
    ldr r7, =0x2aaaaaab
    mov r4, #0
    sub r0, r0, r1
    smull r1, r0, r7, r0
    asr r1, r0, #1
    sub r0, r1, r0, asr #31
    cmp r0, #0
    bls |L_003db1b8|
|L_003db184|
    ldr r0, [r5]
    add r1, r4, r4, lsl #1
    add r0, r0, r1, lsl #2
    bl func_0049fd24
    ldr r0, [r5, #4]
    ldr r1, [r5]
    add r4, r4, #1
    sub r0, r0, r1
    smull r1, r0, r7, r0
    asr r1, r0, #1
    sub r0, r1, r0, asr #31
    cmp r0, r4
    bhi |L_003db184|
|L_003db1b8|
    ldr r0, [r6, #56]
    ldr r1, [r6, #52]
    sub r0, r0, r1
    asrs r0, r0, #3
    moveq r0, #2
    beq |L_003db20c|
    add r4, r6, #52
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    nop
    nop
    ldr r0, [r0, #416]
    cmp r0, #0
    nop
    beq |L_003db208|
    mov r2, #2
    mov r1, r4
    bl func_0040da40
    cmp r0, #0
    nop
    bne |L_003db210|
|L_003db208|
    mov r0, #3
|L_003db20c|
    str r0, [r6, #20]
|L_003db210|
    pop {r4, r5, r6, r7, r8, pc}
}
}
