// FullPowerEffectRimShaderDriver::Draw @ 0x004a80e4 (retail span
// 0x004a80e4..0x004a821c, 312 bytes, plus the 12-byte literal pool at 0x004a8210).
//
// Primary vtable slot 3, the rim pass draw. It scans the 32 records at +0x20 for the
// caller's key, and when the matching record is enabled it computes the rim factor
// from the record's float at +0x1c scaled by m_unk1C, converts that through
// 0x0027895c into a colour and appends a fourteen-word block to the CTRGL display
// list at +0x2ac. It answers true when no live record matched.
//
// Image symbol: _ZN30FullPowerEffectRimShaderDriver4DrawEPvS0_
//
// Lane: asm. The block is written through one post-incrementing pointer
// (`str r1, [r5], #4`, `strd r0, [r5], #8`, `vstmia r5!, {sN}`) whose final value is
// stored back into the CTRGL cursor at +0x2ac, the two tag words are the negative
// literals -2147483641 and -2147483640 and the 1.0f / 0x804f02c0 constants come
// from the pool inside the span. C++ places those in `.constdata`, which has no
// scatter region.
//
// C++ equivalent:
//   bool FullPowerEffectRimShaderDriver::Draw(void* pContext, void* pKey)   // slot 3
//   {
//       for (s32 i = 0; i < 32; i++)                             // +0x20, 0x40 bytes each
//       {
//           if (m_pRecords[i].m_unk40 == 1)                      // +0x40
//           {
//               // linear scan of the record's key array at +0x4/+0x8
//           }
//       }
//       if (record not found or not enabled)
//       {
//           return true;
//       }
//       f32 rim = (f32)m_unk1C * pRecord->m_f28;                 // +0x1c -> +0x28
//       u32 colour = func_0027895c((u16)(u32)rim);               // 0x0027895c
//       // 14 words: tags, colour, rim factor and the inverse, appended at CTRGL +0x2ac
//       return false;
//   }

#include <FullPowerEffectRimShaderDriver.h>

__asm bool FullPowerEffectRimShaderDriver::Draw(void* pContext, void* pKey)
{
    IMPORT func_0027895c
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    vpush {d8-d10}
    ldr r9, [r0, #32]
    cmp r9, #0
    beq L_004a8204
    mov r6, #0
    mov r4, r6
    mov r5, r6
L_004a8104
    add r1, r9, r5, lsl #6
    add r3, r1, #4
    ldrb r1, [r1, #64]
    cmp r1, #1
    bne L_004a814c
    ldr r7, [r3, #4]
    mov r1, #0
    cmp r7, #0
    ldrhi r8, [r3]
    bls L_004a814c
L_004a812c
    add r12, r8, r1, lsl #3
    add r1, r1, #1
    ldr r10, [r12]
    cmp r10, r2
    moveq r6, r3
    moveq r4, r12
    cmp r7, r1
    bhi L_004a812c
L_004a814c
    add r5, r5, #1
    cmp r5, #32
    blt L_004a8104
    cmp r4, #0
    ldrbne r1, [r4, #4]
    cmpne r1, #0
    beq L_004a8204
    vldr s0, [r0, #28]
    vldr s1, [r6, #28]
    add r1, r6, #8
    vcvt.f32.u32 s0, s0
    vldmia r1, {s18-s19}
    ldr r1, [pc, #140]
    ldr r7, [r6, #16]
    vldr s20, [r6, #20]
    vldr s16, [r6, #24]
    ldr r4, [r1]
    vldr s17, [r6, #32]
    vmul.f32 s0, s0, s1
    ldr r5, [r4, #684]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    uxth r0, r0
    bl func_0027895c
    vmla.f32 s16, s0, s17
    vldr s1, [pc, #92]
    ldr r0, [pc, #92]
    mov r1, #-2147483641
    str r1, [r5], #4
    mov r1, #0
    strd r0, [r5], #8
    mov r1, #-2147483640
    vsub.f32 s2, s1, s16
    vdiv.f32 s0, s1, s2
    vstmia r5!, {s0}
    vstmia r5!, {s16}
    vstmia r5!, {s20}
    str r1, [r5], #4
    mov r1, #1065353216
    stmia r5!, {r0, r1, r7}
    mov r0, #0
    vstmia r5!, {s19}
    vstmia r5!, {s18}
    str r5, [r4, #684]
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
L_004a8204
    vpop {d8-d10}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x0066ed30
    DCD 0x3f800000
    DCD 0x804f02c0
}
