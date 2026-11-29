// gfl2::renderingengine::scenegraph::SceneGraphManager::ReleaseDisplayList @ 0x0032c018
// (retail span 0x0032c018..0x0032c0a0, 136 bytes, plus the 4-byte literal 0x0066efcc
// at 0x0032c09c).
//
// Primary vtable slot 0x08: flips the active display-list selector at +0x84 and drops
// every node in the list the new selector points at (+0x8c/+0x90 or +0x94/+0x98),
// asserting each entry is non-NULL before releasing it and clearing the list count
// last. The manager is reached through the singleton pointer at 0x0066efcc, not
// through `this`.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph17SceneGraphManager18ReleaseDisplayListEv
//
// Lane: asm. Retail carries the four-zero-argument setup and `mov r0, r0` barrier of
// a compiled-out assert inside the loop (`mov r3, #0` / three register copies), and it
// keeps the singleton literal 0x0066efcc in the pool; the loop is also entered with
// the auto-indexed `ldr r0, [r5, #140]!`, which fixes r5 at +0x8c for every later
// `[r5, #4]` load.
//
// C++ equivalent:
//   void SceneGraphManager::ReleaseDisplayList()
//   {
//       SceneGraphManager* pManager = *(SceneGraphManager**)0x0066efcc;
//       dwActiveDisplayList ^= 1;
//
//       u32* pCount = &dwNodeCount0 + dwActiveDisplayList * 2;   // 0x8c / 0x94
//       void** ppList = &pNodeList0 + dwActiveDisplayList * 2;   // 0x90 / 0x98
//
//       for (u32 i = 0; i < *pCount; i++)
//       {
//           if (ppList[i] == NULL)
//               GFLassertStop(NULL, 0, NULL);   // compiled out in retail
//
//           func_003327dc(ppList[i]);
//           ppList[i] = NULL;
//       }
//
//       *pCount = 0;
//   }
#include <gfl2/renderingengine/scenegraph/SceneGraphManager.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph17SceneGraphManager18ReleaseDisplayListEv()
{
    IMPORT func_003327dc
    push {r4, r5, r6, lr}
    mov r6, #0
    ldr r2, [r0, #132]
    ldr r1, [pc, #112]
    mov r4, r6
    eor r2, r2, #1
    str r2, [r0, #132]
    ldr r0, [r1]
    ldr r1, [r0, #132]
    add r5, r0, r1, lsl #3
    ldr r0, [r5, #140]!
    cmp r0, #0
    bls L_0032c094
L_0032c04c
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne L_0032c070
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0032c070
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    bl func_003327dc
    ldr r0, [r5, #4]
    str r6, [r0, r4, lsl #2]
    ldr r0, [r5]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0032c04c
L_0032c094
    str r6, [r5]
    pop {r4, r5, r6, pc}
    DCD 0x0066efcc
}
}
