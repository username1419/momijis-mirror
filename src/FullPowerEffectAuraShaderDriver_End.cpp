// FullPowerEffectAuraShaderDriver::End @ 0x004a84f4 (476-byte retail span,
// 0x004a84f4..0x004a86d0; the span ends in the nine-word literal pool the body
// reads).
// Primary vtable slot 0x10, the closing half of the aura shader pass. It walks
// the 32 driver records reached through +0x90 and keeps the one whose key word
// equals the caller's key, then builds the closing draw block against the
// command-buffer write pointer from the gfx singleton at 0x0066ed30: the
// fixed command words and the 0.3f/0.7f scale constants, the entry's own id
// words through three func_0035287c calls and the record's frame count split out
// through __aeabi_uidivmod. Both the matched and the unmatched path return true.
//
// Image symbol: _ZN31FullPowerEffectAuraShaderDriver3EndEPvS0_
//
// Lane: asm. The body is a GPU command stream: one pointer walks the buffer with
// `str`, `strd` and `vstmia` in the order the command format requires, the mask
// operands (0x00bf02c1 and the 0xffff bias) are folded into that walk, and the
// span ends in retail's own pool words, so armcc's register allocation and pool
// order decide the bytes rather than the statements.
#include <FullPowerEffectAuraShaderDriver.h>

// C++ shape: find the driver record for pKey and append the closing command block
// to the gfx command buffer, then submit the record's three ldrd id pairs.
__asm bool FullPowerEffectAuraShaderDriver::End(void* pContext, void* pKey)
{
    IMPORT func_00109328
    IMPORT __aeabi_uidivmod
    IMPORT func_0027895c
    IMPORT func_0035287c
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r6, r0
    vpush {d8}
    ldr r9, [r0, #144]
    cmp r9, #0
    beq L_004a86a8
    mov r5, #0
    mov r4, r5
    mov r3, r5
L_004a8518
    rsb r0, r3, r3, lsl #4
    add r0, r9, r0, lsl #2
    add r1, r0, #4
    ldrb r0, [r0, #60]
    cmp r0, #1
    bne L_004a856c
    ldr r7, [r1, #4]
    mov r0, #0
    cmp r7, #0
    ldrhi r8, [r1]
    bls L_004a856c
L_004a8544
    add r12, r0, r0, lsl #1
    add r12, r12, r0, lsl #3
    add r0, r0, #1
    add r12, r8, r12, lsl #2
    ldr r10, [r12, #36]
    cmp r10, r2
    moveq r5, r1
    moveq r4, r12
    cmp r7, r0
    bhi L_004a8544
L_004a856c
    add r3, r3, #1
    cmp r3, #32
    blt L_004a8518
    cmp r4, #0
    ldrne r0, [r4, #24]
    cmpne r0, #0
    ldrbne r0, [r4, #40]
    cmpne r0, #0
    beq L_004a86a8
    ldr r9, [pc, #284]
    vldr s1, [r5, #28]
    ldr r10, [pc, #280]
    vldr s0, [r5, #20]
    ldr r7, [r9]
    vcvt.f32.u32 s1, s1
    vldr s2, [r5, #24]
    mov r0, #-2147483641
    ldr r8, [r7, #684]
    mov r2, #-2147483640
    str r0, [r8], #4
    mov r0, #0
    str r10, [r8], #4
    str r0, [r8], #4
    add r0, r5, #8
    vstmia r8!, {s1}
    vstmia r8!, {s2}
    vstmia r8!, {s0}
    ldmia r0, {r0, r1, r3}
    str r2, [r8], #4
    mov r2, #1065353216
    str r10, [r8], #4
    strd r2, [r8]
    str r1, [r8, #8]!
    ldr r1, [pc, #196]
    str r0, [r8, #4]!
    ldr r0, [r6, #140]
    add r8, r8, #4
    and r0, r1, r0, lsl #8
    bl func_0027895c
    vmov.f32 s16, s0
    ldr r1, [r5, #28]
    ldr r0, [r6, #140]
    bl __aeabi_uidivmod
    vmov s0, r1
    mov r1, #-2147483639
    str r1, [r8], #4
    ldr r0, [pc, #148]
    ldr r1, [pc, #148]
    str r10, [r8], #4
    vcvt.f32.u32 s1, s0
    vmov.f32 s0, s16
    strd r0, [r8], #8
    ldr r2, [pc, #132]
    bic r0, r10, r0, lsl #19
    add r1, r6, #28
    vstmia r8!, {s1}
    vstmia r8!, {s0}
    str r2, [r8], #4
    ldr r2, [pc, #112]
    str r0, [r8], #4
    mov r0, r8
    bl func_00109328
    add r0, r8, #56
    str r0, [r7, #684]
    ldrd r2, [r4]
    ldr r0, [r9]
    add r1, r0, #684
    bl func_0035287c
    ldrd r2, [r4, #8]
    ldr r0, [r9]
    add r1, r0, #684
    bl func_0035287c
    ldrd r2, [r4, #16]
    ldr r0, [r9]
    add r1, r0, #684
    bl func_0035287c
    vpop {d8}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
L_004a86a8
    vpop {d8}
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, r10, pc}
    DCD 0x0066ed30
    subhi r0, pc, r0, asr #5
    DCD 0x0000ffff
    DCD 0x3e99999a
    DCD 0x3f333333
    DCD 0x80000052
    DCD 0x00bf02c1
}
