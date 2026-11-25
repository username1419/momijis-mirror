// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc2_11 @ 0x004cd16c
// (retail span 0x004cd16c..0x004cd228, 188 bytes).
// Second-base vtable slot 0x2c: the vfunc_6 body re-entered through the sub-object
// at +0x18. Walks the caller's 24-byte-element record list, posts each record
// through 0x003da218, then finishes the request and picks state 5 or 6.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence18OnUploadResult_NexEPvjS2_
//
// Lane: assembly, arity. The pinned symbol spells its three pointer parameters
// `PvS2_S2_`, which is not what the header's `vfunc2_11(void*, void*, void*)`
// produces (the first `void*` is not substituted, so a C++ definition mangles
// differently); the body also opens with `sub r6, r0, #24` and carries `nop`
// fillers. The pin would have to be respelled before a C++ definition could bind.
//
// C++ shape:
//   void ...::vfunc2_11(void* pList, void* pC, void* pD)
//   {
//       for (u32 i = 0; i < count; i++) PostRecord(i, record[i]);   // 0x003da218
//       ... finish 0x003da1c4, then state 5 or 6 ...;
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence18OnUploadResult_NexEPvjS2_()
{
    IMPORT func_003da1c4
    IMPORT func_003da218
    IMPORT func_003dcba0
    push {r4, r5, r6, r7, lr}
    sub r6, r0, #24
    sub sp, sp, #12
    ldr r0, [r1, #4]
    ldr r4, [r1]
    mov r7, r1
    mov r5, #0
    cmp r0, r4
    beq L_004cd1f4
L_004cd190
    ldr r0, [r4, #20]
    ldr r1, [r4, #16]
    orrs r2, r1, r0
    beq L_004cd1c4
    str r1, [sp]
    str r0, [sp, #4]
    ldr r0, [r6, #48]
    mov r2, #1
    mov r1, r5
    bl func_003da218
    nop
    nop
    b L_004cd1e0
L_004cd1c4
    mov r0, #0
    mov r1, r0
    strd r0, [sp]
    ldr r0, [r6, #48]
    mov r2, #0
    mov r1, r5
    bl func_003da218
L_004cd1e0
    ldr r0, [r7, #4]
    add r4, r4, #24
    add r5, r5, #1
    cmp r0, r4
    bne L_004cd190
L_004cd1f4
    ldr r0, [r6, #48]
    bl func_003da1c4
    cmp r0, #0
    moveq r0, #6
    beq L_004cd21c
    mov r0, r6
    bl func_003dcba0
    cmp r0, #0
    moveq r0, #5
    bne L_004cd220
L_004cd21c
    str r0, [r6, #20]
L_004cd220
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
