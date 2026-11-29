// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::OnDeleteResult @ 0x003dc348
// (332-byte retail span, 0x003dc348..0x003dc494; the /12 magic word sits at
// 0x003dc490).
//
// Abort and finalise, vtable slot +0x14: for every entry of the request result
// that still holds data it clears the entry's played flag byte at +0x2ba0 and
// its counter word at +0x2ba4, then does the same once for the primary record at
// +0x34. It then walks the +0x28 record count, drops every +0x44 slot whose
// func_003da3b8 length is under 10 through func_003da218, and parks the sequence
// in state 2.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence14OnDeleteResultEPv
//
// Lane: asm. Both `func_0049fd24` results are tested with `cmp r0, #0` followed
// by an ARMv6 nop before the branch; armcc leaves no nop in a compare/branch pair
// and no C++ statement emits one (the same shape keeps
// src/AllocateHeapMemoryInternal.cpp an asm TU).
#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

// C++ equivalent, result vector and record fields as raw offsets (the header
// models only m_unk04, dwState, pBaseVptr and pListener):
//   void BattleVideoDeleteRequestSequence::OnDeleteResult(void* pResult)
//   {
//       u8* pRecord = (u8*)this;
//       void** ppEntries = *(void***)(pRecord + 0x30);
//       if (ppEntries != NULL)
//       {
//           for (u32 i = 0; i < qResultCount(pResult); i++)
//           {
//               if (func_0049fd24((u8*)pResult + i * 12) != 0)
//               {
//                   u8* pEntry = ppEntries[i];
//                   pEntry[0x2ba0] = 0;
//                   *(u32*)(pEntry + 0x2ba4) = 0;
//               }
//           }
//       }
//       if (*(void**)(pRecord + 0x34) != NULL && func_0049fd24(*(void**)pResult) != 0)
//       {
//           u8* pPrimary = *(u8**)(pRecord + 0x34);
//           pPrimary[0x2ba0] = 0;
//           *(u32*)(pPrimary + 0x2ba4) = 0;
//       }
//       for (u32 i = 0; i < *(u32*)(pRecord + 0x28); i++)
//       {
//           s32 length = func_003da3b8(*(void**)(pRecord + 0x40), *(u32*)(pRecord + 0x44 + i * 4), 0);
//           if (length < 10)
//           {
//               func_003da218(*(void**)(pRecord + 0x40), length, 0, 0, 0);
//           }
//       }
//       dwState = 2;
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence14OnDeleteResultEPv()
{
    IMPORT func_003da218
    IMPORT func_003da3b8
    IMPORT func_0049fd24
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r6, r1
    ldr r7, [r0, #48]
    mov r9, #0
    cmp r7, #0
    beq L_003dc3e8
    ldr r0, [r6, #4]
    ldr r1, [r6]
    ldr sl, [pc, #280]
    mov r5, #0
    sub r0, r0, r1
    smull r1, r0, sl, r0
    asr r1, r0, #1
    subs r0, r1, r0, asr #31
    beq L_003dc3e8
L_003dc38c
    ldr r0, [r6]
    add r1, r5, r5, lsl #1
    ldr r8, [r7]
    add r0, r0, r1, lsl #2
    bl func_0049fd24
    cmp r0, #0
    nop
    beq L_003dc3c4
    add r0, r8, #8192
    add r0, r0, #2976
    add r8, r8, #10240
    add r8, r8, #932
    strb r9, [r0]
    str r9, [r8]
L_003dc3c4
    ldrd r0, [r6]
    add r5, r5, #1
    add r7, r7, #4
    sub r0, r1, r0
    smull r1, r0, sl, r0
    asr r1, r0, #1
    sub r0, r1, r0, asr #31
    cmp r0, r5
    bhi L_003dc38c
L_003dc3e8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq L_003dc428
    ldr r0, [r6]
    bl func_0049fd24
    cmp r0, #0
    nop
    beq L_003dc428
    ldr r0, [r4, #52]
    add r0, r0, #8192
    add r0, r0, #2976
    strb r9, [r0]
    ldr r0, [r4, #52]
    add r0, r0, #10240
    add r0, r0, #932
    str r9, [r0]
L_003dc428
    ldr r0, [r4, #40]
    mov r5, #0
    cmp r0, #0
    bls L_003dc480
L_003dc438
    add r0, r4, r5, lsl #2
    mov r3, #0
    ldr r2, [r0, #68]
    ldr r0, [r4, #64]
    bl func_003da3b8
    cmp r0, #10
    mov r1, r0
    bcs L_003dc470
    mov r0, #0
    mov r2, r0
    stm sp, {r0, r2}
    ldr r0, [r4, #64]
    mov r2, #0
    bl func_003da218
L_003dc470
    ldr r0, [r4, #40]
    add r5, r5, #1
    cmp r0, r5
    bhi L_003dc438
L_003dc480
    mov r0, #2
    str r0, [r4, #20]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x2aaaaaab
}
}
