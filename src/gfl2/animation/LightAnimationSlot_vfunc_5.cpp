// gfl2::animation::LightAnimationSlot::vfunc_5 @ 0x0036d2b0 (retail span
// 0x0036d2b0..0x0036d910, 1632 bytes: code plus a six-word jump table and a five-word float
// constant pool; vtable slot 5).
// Decodes the light animation resource at +0x2c into the per-light-set records vfunc_3 allocates:
// it clears the record count of all 32 sets, then for each light entry resolves the model's light
// set by name (func_0032dcd4, names compared with strlen and the string compare at 0x00100c78) and
// fills that set's eleven tracks from the entry's quantised SRT channels. The channel count selects
// the handler through a jump table.
//
// Image symbol: _ZN4gfl29animation18LightAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// Embedded asm: the quantised-channel switch is a jump table of absolute targets and the SRT maths
// keeps retail's VFP register schedule.

extern "C"
{
// C++ shape: clear the 32 set counts, match each light entry's name against the model's light
// sets, then fill the eleven tracks of the matched record from the entry's channel block.
__asm void _ZN4gfl29animation18LightAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00100c78
    IMPORT func_00117514
    IMPORT strlen
    IMPORT func_0032dcd4
    IMPORT func_0032f8a8
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov sl, r0
    mov r0, #0
    mov fp, r0
    vpush {d8-d10}
    sub sp, sp, #28
L_0036d2c8
    add r1, sl, r0, lsl #2
    add r0, r0, #1
    ldr r1, [r1, #52]
    cmp r1, #0
    strne fp, [r1]
    cmp r0, #32
    bcc L_0036d2c8
    ldr r0, [sl, #44]
    cmp r0, #0
    ldrne r0, [r0, #76]
    cmpne r0, #0
    beq L_0036d410
    ldr r2, [r0, #4]
    add r1, r0, #8
    str r1, [sp]
    add r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [r0]
    mov r0, #0
    str r0, [sp, #16]
    cmp r1, #0
    bls L_0036d410
    vldr s19, [pc, #796]
    vldr s20, [pc, #796]
    vldr s16, [pc, #796]
    vldr s17, [pc, #796]
    vldr s18, [pc, #796]
L_0036d334
    ldr r6, [sp]
    ldr r7, [sp, #8]
    add r0, r6, #1
    ldrb r1, [r6]
    ldr r2, [r7, #16]
    add r3, r7, #24
    add r0, r0, r1
    str r0, [sp]
    add r0, r2, r3
    str r0, [sp, #8]
    ldr r1, [r7]
    ldr r0, [sl, #40]
    mov r8, r3
    bl func_0032dcd4
    movs r5, r0
    nop
    beq L_0036d3ec
    ldr r0, [r7]
    mov r4, #0
    add r0, sl, r0, lsl #2
    ldr r9, [r0, #52]
    ldr r0, [r5, #156]
    cmp r0, #0
    bls L_0036d3ec
L_0036d394
    mov r1, r4
    mov r0, r5
    bl func_0032f8a8
    add r0, r0, #180
    nop
    add r0, r0, #4
    str r0, [sp, #4]
    nop
    bl strlen
    ldrb r2, [r6]
    cmp r2, r0
    bne L_0036d3dc
    ldr r1, [sp, #4]
    add r0, r6, #1
    blx func_00100c78
    cmp r0, #0
    nop
    beq L_0036d41c
L_0036d3dc
    ldr r0, [r5, #156]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0036d394
L_0036d3ec
    ldr r0, [sp, #16]
    ldr r1, [sl, #44]
    add r0, r0, #1
    str r0, [sp, #16]
    ldr r0, [r1, #76]
    ldr r1, [r0]
    ldr r0, [sp, #16]
    cmp r1, r0
    bhi L_0036d334
L_0036d410
    add sp, sp, #28
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0036d41c
    rsb r0, r4, r4, lsl #4
    mov r5, #0
    rsb r0, r0, r0, lsl #3
    mov r6, #1
    add r0, r9, r0, lsl #3
    str r0, [sp, #20]
    str r7, [r0]
L_0036d438
    DCD 0xe1c700d8      ; ldrd r0, [r7, #8]
    ldr r3, [sp, #20]
    add r2, r5, r5, lsl #1
    add r2, r2, r5, lsl #4
    ldr r9, [sl, #16]
    add r2, r3, r2, lsl #2
    add r4, r2, #4
    add r2, r5, r5, lsl #1
    strb r6, [r4, #1]
    str fp, [r4, #28]
    str fp, [r4, #32]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    strb r0, [r4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_0036d768
    DCD 0x0036d768
    DCD 0x0036d494
    DCD 0x0036d49c
    DCD 0x0036d4a4
    DCD 0x0036d4b0
    DCD 0x0036d778
    vstr s19, [r4, #40]
    b L_0036d768
    vstr s16, [r4, #40]
    b L_0036d768
    ldr r0, [r8], #4
    str r0, [r4, #40]
    b L_0036d768
    ldr r0, [r8], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r8
    str r8, [r4, #28]
    addhi r0, r8, r0, lsl #1
    strbhi fp, [r4, #1]
L_0036d4cc
    tst r0, #3
    beq L_0036d4e4
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0036d4cc
L_0036d4e4
    vldmia r0!, {s2}
    vstr s2, [r4, #12]
    vldmia r0!, {s1}
    vstr s1, [r4, #16]
    vldmia r0!, {s3}
    vstr s3, [r4, #20]
    vldmia r0!, {s0}
    vstr s0, [r4, #24]
    str r0, [r4, #32]
    ldr r9, [r4, #4]
    ldrb r1, [r4, #1]
    cmp r1, #0
    add r8, r0, r9, lsl #2
    beq L_0036d658
    ldr r1, [r4, #28]
    vmov.f32 s5, s20
    add lr, r0, #4
    str r1, [sp, #4]
    ldrh r3, [r0]
    ldrh ip, [r0, #2]
    ldr r0, [sp, #4]
    vmov s4, r3
    vmov s6, ip
    add r1, r4, #36
    ldrb r2, [r0]
    strh fp, [r4, #36]
    sub r0, r9, #1
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s8, s6
    str lr, [sp, #24]
    str r0, [sp, #12]
    strh r2, [r1, #2]
    add lr, r4, #48
    add r3, r4, #36
    vmov.f32 s7, s18
    vmov.f32 s6, s17
    vmul.f32 s4, s4, s5
    vmul.f32 s9, s8, s5
    vmov.f32 s8, s1
    vmla.f32 s8, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s9, s3
    vstr s8, [r1, #4]
    vstr s4, [r1, #8]
    ldr r0, [sp, #24]
    ldrh ip, [r0]
    ldrh r9, [r0, #2]
    ldr r0, [sp, #4]
    vmov s10, ip
    vmov s9, r9
    ldrb r1, [r0, #1]
    strh r6, [lr]
    vcvt.f32.u32 s10, s10
    vcvt.f32.u32 s9, s9
    strh r1, [lr, #2]
    vmul.f32 s10, s10, s5
    vmul.f32 s5, s9, s5
    vmla.f32 s1, s10, s2
    vmla.f32 s0, s5, s3
    vstr s1, [lr, #4]
    vstr s0, [lr, #8]
    ldrh r1, [r3, #14]
    sub r1, r1, r2
    vmov s2, r1
    add r2, r3, #16
    vldmia r2, {s0-s1}
    vcvt.f32.s32 s3, s2
    vsub.f32 s0, s8, s0
    vadd.f32 s1, s4, s1
    vdiv.f32 s2, s16, s3
    vmov.f32 s5, s1
    vmul.f32 s7, s2, s7
    vmul.f32 s6, s2, s6
    vmul.f32 s3, s2, s2
    vnmls.f32 s1, s7, s0
    vmla.f32 s5, s6, s0
    vsub.f32 s0, s1, s4
    vmul.f32 s1, s5, s3
    vmul.f32 s0, s0, s2
    vstr s1, [r3, #24]
    vstr s0, [r3, #28]
    ldr r1, [sp, #4]
    ldrb r0, [r1]
    str r0, [r4, #68]
    ldr r0, [sp, #12]
    ldr r1, [sp, #4]
    ldrb r0, [r1, r0]
    b L_0036d764
    DCD 0x00000000
    DCD 0x37800080
    DCD 0x3f800000
    DCD 0x40000000
    DCD 0xc0400000
L_0036d658
    ldrh ip, [r0]
    ldrh lr, [r0, #2]
    vmov.f32 s6, s20
    vmov s4, ip
    vmov s5, lr
    ldr r3, [r4, #28]
    add r0, r0, #4
    add r1, r4, #36
    add r2, r4, #48
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s5, s5
    ldrh ip, [r3]
    strh fp, [r4, #36]
    str r0, [sp, #4]
    add r0, r4, #36
    str r0, [sp, #12]
    strh ip, [r1, #2]
    vmov.f32 s8, s18
    vmov.f32 s7, s17
    vmul.f32 s4, s4, s6
    vmul.f32 s9, s5, s6
    vmov.f32 s5, s1
    sub r9, r9, #1
    add r9, r3, r9, lsl #1
    vmla.f32 s5, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s9, s3
    vstr s5, [r1, #4]
    vstr s4, [r1, #8]
    ldr r0, [sp, #4]
    ldrh r1, [r3, #2]
    ldrh lr, [r0]
    ldrh r0, [r0, #2]
    strh r6, [r2]
    vmov s9, lr
    vmov s10, r0
    strh r1, [r2, #2]
    sub r1, r1, ip
    vmov s11, r1
    vcvt.f32.u32 s9, s9
    vcvt.f32.u32 s10, s10
    vcvt.f32.s32 s11, s11
    vmul.f32 s9, s9, s6
    vmul.f32 s10, s10, s6
    vdiv.f32 s6, s16, s11
    vmla.f32 s1, s9, s2
    vmla.f32 s0, s10, s3
    vmul.f32 s3, s6, s8
    vmul.f32 s2, s6, s7
    vstr s1, [r2, #4]
    vstr s0, [r2, #8]
    vadd.f32 s0, s4, s0
    vsub.f32 s1, s5, s1
    vmul.f32 s5, s6, s6
    ldr r0, [sp, #12]
    vmov.f32 s7, s0
    vnmls.f32 s0, s3, s1
    vmla.f32 s7, s2, s1
    vsub.f32 s0, s0, s4
    vmul.f32 s1, s7, s5
    vmul.f32 s0, s0, s6
    vstr s1, [r0, #24]
    ldr r0, [sp, #12]
    vstr s0, [r0, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [r9]
L_0036d764
    str r0, [r4, #72]
L_0036d768
    add r5, r5, #1
    cmp r5, #11
    blt L_0036d438
    b L_0036d3ec
    ldr r0, [r8], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r8
    str r8, [r4, #28]
    addhi r0, r8, r0, lsl #1
    strbhi fp, [r4, #1]
L_0036d794
    tst r0, #3
    beq L_0036d7ac
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0036d794
L_0036d7ac
    ldrb r2, [r4, #1]
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    ldr r3, [r4, #28]
    cmp r2, #0
    add r8, r0, r1, lsl #3
    add r2, r4, #36
    beq L_0036d86c
    mov ip, r2
    ldrb r2, [r3]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    strh fp, [ip]
    strh r2, [ip, #2]
    vstr s1, [ip, #4]
    vstr s0, [ip, #8]
    add r0, r0, #8
    mov lr, ip
    vldmia r0, {s2-s3}
    add r9, r4, #52
    ldrb ip, [r3, #1]
    strh r6, [r4, #48]
    vsub.f32 s1, s1, s2
    strh ip, [r4, #50]
    sub r0, ip, r2
    vstmia r9, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    vmov.f32 s5, s18
    vmov.f32 s4, s17
    sub r1, r1, #1
    vcvt.f32.s32 s6, s3
    vdiv.f32 s3, s16, s6
    vmov.f32 s6, s2
    vmul.f32 s5, s3, s5
    vmul.f32 s7, s3, s4
    vmul.f32 s4, s3, s3
    vnmls.f32 s2, s5, s1
    vmla.f32 s6, s7, s1
    vsub.f32 s0, s2, s0
    vmul.f32 s1, s6, s4
    vmul.f32 s0, s0, s3
    vstr s1, [lr, #24]
    vstr s0, [lr, #28]
    ldrb r0, [r3]
    str r0, [r4, #68]
    ldrb r0, [r3, r1]
    b L_0036d764
L_0036d86c
    mov r9, r2
    ldrh ip, [r3]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    strh fp, [r9]
    strh ip, [r9, #2]
    vstr s1, [r9, #4]
    vstr s0, [r9, #8]
    add r0, r0, #8
    mov lr, r9
    vldmia r0, {s2-s3}
    add r2, r4, #52
    ldrh r9, [r3, #2]
    strh r6, [r4, #48]
    vsub.f32 s1, s1, s2
    strh r9, [r4, #50]
    sub r0, r9, ip
    vstmia r2, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    vmov.f32 s5, s18
    vmov.f32 s4, s17
    sub r1, r1, #1
    add r1, r3, r1, lsl #1
    vcvt.f32.s32 s6, s3
    vmov.f32 s7, s2
    vdiv.f32 s3, s16, s6
    vmul.f32 s5, s3, s5
    vmul.f32 s6, s3, s4
    vmul.f32 s4, s3, s3
    vnmls.f32 s2, s5, s1
    vmla.f32 s7, s6, s1
    vsub.f32 s0, s2, s0
    vmul.f32 s1, s7, s4
    vmul.f32 s0, s0, s3
    vstr s1, [lr, #24]
    vstr s0, [lr, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [r1]
    b L_0036d764
}
}

