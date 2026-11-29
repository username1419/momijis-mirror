// gfl2::animation::JointAnimationSlot slot 5: decode the joint animation resource
// into the per-joint records allocated by vfunc_3, then into the slot's own
// rotation/translation/scale curve banks (+0x38..+0xcc).
//
// C++ equivalent sketch:
//   void gfl2::animation::JointAnimationSlot::BuildAnimationData()
//   {
//     if (!this->pJoint) return;
//     for (u32 i = 0; i < this->pModel->GetJointCount(); ++i)
//       this->pJoint[i].Reset();
//     const Res *p = this->pRes;
//     if (!p || !p->pJoint) return;
//     // walk the SRT resource: per joint name -> record, 9 sub-tracks per joint,
//     // each sub-track a 1/2/3/4/5-float channel; then unpack the slot's own
//     // rotation (+0x38) and translation (+0x84) tracks from the same stream.
//   }
//
// A faithful transcription: the body is a 0x1384-byte inline-cached switch over
// the resource's quantised channel formats.
//
// Retail span 0x0036bc10..0x0036cf94 (4996 bytes).
extern "C"
{
__asm void _ZN4gfl29animation18JointAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00100c78
    IMPORT func_00117514
    IMPORT strlen
    IMPORT func_00332bc4
    IMPORT func_00368a00
    IMPORT func_004b011c
    IMPORT func_005a3f40
    IMPORT func_005a4e24
    IMPORT func_005a4eec
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8-d10}
    sub sp, sp, #100
    ldr r0, [r0, #52]
    cmp r0, #0
    beq L_0036cf88
    ldr r0, [r5, #36]
    mov r4, #0
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    cmp r0, r4
    mov r6, #0
    bls L_0036bca4
L_0036bc54
    add r0, r4, r4, lsl #4
    ldr r1, [r5, #52]
    add r0, r0, r0, lsl #1
    add r4, r4, #1
    add r0, r1, r0, lsl #4
    str r6, [r0, #4]
    str r6, [r0, #728]
    str r6, [r0, #768]
    str r6, [r0, #808]
    strb r6, [r0, #812]
    strb r6, [r0, #813]
    ldr r0, [r5, #36]
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    cmp r0, r4
    nop
    bhi L_0036bc54
L_0036bca4
    ldr r0, [r5, #44]
    mov r1, #6
    strb r1, [r5, #56]
    cmp r0, #0
    strb r1, [r5, #132]
    ldrne r0, [r0, #52]
    cmpne r0, #0
    beq L_0036cf88
    ldr r3, [r0, #4]
    add r2, r0, #8
    str r2, [sp, #80]
    add r2, r2, r3
    str r2, [sp, #84]
    ldr r2, [r0]
    mov r0, #0
    str r0, [sp, #96]
    cmp r2, #0
    bls L_0036cf88
    vldr s18, [pc, #788]
    vldr s19, [pc, #788]
    vldr s20, [pc, #788]
    vldr s16, [pc, #788]
    vldr s17, [pc, #788]
L_0036bd00
    add r0, sp, #80
    add r4, pc, #784
    ldm r0, {r6, r8}
    add r3, r6, #1
    ldrb r1, [r6]
    ldr r2, [r8, #4]
    add ip, r8, #8
    add r0, r1, r3
    str r0, [sp, #80]
    add r0, r2, ip
    str r0, [sp, #84]
    mov r0, r4
    str ip, [sp]
    bl strlen
    ldrb r2, [r6]
    cmp r2, r0
    bne L_0036bd5c
    mov r1, r4
    add r0, r6, #1
    blx func_00100c78
    cmp r0, #0
    nop
    beq L_0036bd88
L_0036bd5c
    ldr r0, [r5, #36]
    mov r4, #0
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    cmp r0, r4
    movhi sl, #0
    bhi L_0036cbe8
    b L_0036cf64
L_0036bd88
    mov r9, #0
    add fp, sp, #4
    mov r4, #1
    mov r6, r9
L_0036bd98
    mov r2, #6
    strb r2, [sp, #4]
    strb r6, [sp, #5]
    str r6, [sp, #8]
    str r6, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    strh r6, [sp, #40]
    str r6, [sp, #32]
    str r6, [sp, #36]
    strh r6, [sp, #42]
    vstr s16, [sp, #44]
    vstr s16, [sp, #48]
    mov r0, r6
    strh r6, [sp, #52]
    strh r0, [sp, #54]
    vstr s16, [sp, #56]
    vstr s16, [sp, #60]
    vstr s16, [sp, #64]
    vstr s16, [sp, #68]
    str r0, [sp, #72]
    str r0, [sp, #76]
    ldr r0, [r8]
    ldr r7, [r5, #16]
    mov r1, #0
    mov sl, fp
    add r2, r9, r9, lsl #1
    strb r4, [sp, #5]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    strb r0, [sp, #4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_0036c140
    DCD 0x0036c140
    DCD 0x0036c140
    DCD 0x0036be40
    DCD 0x0036be48
    DCD 0x0036be5c
    DCD 0x0036c19c
    vstr s17, [sp, #44]
    b L_0036c140
    ldr r0, [sp]
    ldr r1, [r0], #4
    str r0, [sp]
    str r1, [sp, #44]
    b L_0036c140
    ldr r0, [sp]
    cmp r7, #255
    ldr r1, [r0], #4
    str r0, [sp]
    str r0, [sp, #32]
    str r1, [sp, #8]
    ldr r1, [sp, #8]
    strbls r4, [sp, #5]
    strbhi r6, [sp, #5]
    addls r0, r0, r1
    addhi r0, r0, r1, lsl #1
    str r0, [sp]
L_0036be8c
    tst r0, #3
    beq L_0036bea8
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    streq r0, [sp]
    beq L_0036be8c
L_0036bea8
    ldr r1, [r0], #4
    add r2, r0, #4
    str r1, [sp, #16]
    ldr r0, [r0]
    add r1, r2, #8
    str r0, [sp, #20]
    ldr r0, [r2]
    str r0, [sp, #24]
    ldr r0, [r2, #4]
    str r1, [sp, #36]
    str r0, [sp, #28]
    ldr r0, [sp, #8]
    add r0, r1, r0, lsl #2
    str r0, [sp]
    ldrb r0, [sl, #1]
    cmp r0, #0
    beq L_0036c020
    mov r0, r1
    add r2, sp, #20
    ldrh r7, [r0]
    add lr, r0, #4
    ldr r3, [sp, #32]
    ldrh r0, [r0, #2]
    vldr s4, [sp, #16]
    vldr s1, [sp, #28]
    vmov s8, r7
    vldmia r2, {s2-s3}
    add r1, sl, #36
    str r0, [sp, #88]
    ldrb ip, [r3]
    add r2, sl, #48
    strh r6, [sl, #36]!
    vldr s0, [sp, #88]
    vcvt.f32.u32 s8, s8
    vmov.f32 s5, s20
    vcvt.f32.u32 s0, s0
    strh ip, [r1, #2]
    mov r0, sl
    vmov.f64 d3, d9
    vmul.f32 s9, s8, s5
    vmov.f32 s8, s2
    vmul.f32 s10, s0, s5
    vmov.f32 s0, s1
    vmla.f32 s8, s9, s4
    vmla.f32 s0, s10, s3
    vstr s8, [r1, #4]
    vstr s0, [r1, #8]
    ldrh r7, [lr]
    ldrh lr, [lr, #2]
    ldrb r1, [r3, #1]
    vmov s10, r7
    vmov s9, lr
    strh r4, [r2]
    strh r1, [r2, #2]
    vcvt.f32.u32 s10, s10
    vcvt.f32.u32 s9, s9
    vmul.f32 s10, s10, s5
    vmul.f32 s5, s9, s5
    vmla.f32 s2, s10, s4
    vmla.f32 s1, s5, s3
    vstr s2, [r2, #4]
    vstr s1, [r2, #8]
    add r2, r0, #16
    ldrh r1, [r0, #14]
    vldmia r2, {s1-s2}
    sub r1, r1, ip
    vsub.f32 s1, s8, s1
    vadd.f32 s3, s0, s2
    vmov s2, r1
    vcvt.f32.s32 s4, s2
    vmov.f32 s5, s3
    vdiv.f32 s2, s17, s4
    vmul.f32 s8, s2, s6
    vmul.f32 s6, s2, s7
    vmul.f32 s4, s2, s2
    vmla.f32 s5, s8, s1
    vnmls.f32 s3, s6, s1
    vmul.f32 s1, s5, s4
    vsub.f32 s0, s3, s0
    vstr s1, [r0, #24]
    vmul.f32 s0, s0, s2
    vstr s0, [sl, #28]
    ldrb r0, [r3]
    str r0, [sp, #72]
    ldr r0, [sp, #8]
    sub r0, r0, #1
    ldrb r0, [r3, r0]
    b L_0036c13c
    DCD 0x40000000
    DCD 0xc0400000
    DCD 0x37800080
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x0000005f
L_0036c020
    mov r3, r1
    add r0, sp, #20
    ldrh r7, [r3]
    vldr s5, [sp, #16]
    vldr s2, [sp, #28]
    add lr, r3, #4
    vldmia r0, {s3-s4}
    add r2, sl, #36
    str r7, [sp, #88]
    ldr r1, [sp, #32]
    ldrh r3, [r3, #2]
    mov r7, lr
    vmov.f32 s0, s20
    str r3, [sp, #92]
    ldrh lr, [r1]
    strh r6, [r2]
    vldr s1, [sp, #88]
    vldr s6, [sp, #92]
    strh lr, [r2, #2]
    vcvt.f32.u32 s9, s1
    vcvt.f32.u32 s1, s6
    vmov.f32 s6, s3
    add ip, sl, #48
    mov sl, r2
    vmov.f32 s7, s18
    vmov.f32 s8, s19
    vmul.f32 s9, s9, s0
    vmul.f32 s10, s1, s0
    vmov.f32 s1, s2
    vmla.f32 s6, s9, s5
    vmla.f32 s1, s10, s4
    vstr s6, [r2, #4]
    vstr s1, [r2, #8]
    ldrh r2, [r7]
    ldrh r7, [r7, #2]
    ldrh r0, [r1, #2]
    vmov s9, r2
    vmov s10, r7
    strh r4, [ip]
    strh r0, [ip, #2]
    sub r0, r0, lr
    vmov s11, r0
    vcvt.f32.u32 s9, s9
    vcvt.f32.u32 s10, s10
    vcvt.f32.s32 s11, s11
    vmul.f32 s9, s9, s0
    vmul.f32 s10, s10, s0
    vdiv.f32 s0, s17, s11
    vmla.f32 s3, s9, s5
    vmla.f32 s2, s10, s4
    vmul.f32 s5, s0, s7
    vmul.f32 s7, s0, s8
    vmul.f32 s4, s0, s0
    vstr s3, [ip, #4]
    vstr s2, [ip, #8]
    vadd.f32 s2, s1, s2
    vsub.f32 s3, s6, s3
    vmov.f32 s6, s2
    vnmls.f32 s2, s7, s3
    vmla.f32 s6, s5, s3
    vsub.f32 s1, s2, s1
    vmul.f32 s2, s6, s4
    vmul.f32 s0, s1, s0
    vstr s2, [sl, #24]
    vstr s0, [sl, #28]
    ldrh r0, [r1]
    str r0, [sp, #72]
    ldr r0, [sp, #8]
    sub r0, r0, #1
    add r0, r1, r0, lsl #1
    ldrh r0, [r0]
L_0036c13c
    str r0, [sp, #76]
L_0036c140
    add r9, r9, #1
    cmp r9, #7
    blt L_0036bd98
    ldr r1, [r8]
    mov r2, #0
    add r0, r5, #56
    lsr r1, r1, #21
    orr r2, r1, r2, lsl #11
    ldr r1, [r5, #16]
    strb r4, [r5, #57]
    and r2, r2, #7
    str r6, [r5, #84]
    str r6, [r5, #88]
    cmp r2, #6
    strb r2, [r5, #56]
    ldrcc pc, [pc, r2, lsl #2]
    b L_0036c7fc
    DCD 0x0036c7fc
    DCD 0x0036c35c
    DCD 0x0036c364
    DCD 0x0036c36c
    DCD 0x0036c380
    DCD 0x0036c648
    ldr r0, [sp]
    cmp r7, #255
    ldr r1, [r0], #4
    str r0, [sp]
    str r0, [sp, #32]
    str r1, [sp, #8]
    ldr r1, [sp, #8]
    strbls r4, [sp, #5]
    strbhi r6, [sp, #5]
    addls r0, r0, r1
    addhi r0, r0, r1, lsl #1
    str r0, [sp]
L_0036c1cc
    tst r0, #3
    beq L_0036c1e8
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    streq r0, [sp]
    beq L_0036c1cc
L_0036c1e8
    ldr r1, [sp, #8]
    str r0, [sp, #36]
    add r0, r0, r1, lsl #3
    str r0, [sp]
    ldrb r0, [sl, #1]
    cmp r0, #0
    beq L_0036c2ac
    add r2, sp, #32
    add r0, sl, #36
    ldm r2, {r3, ip}
    add r1, sl, #48
    add r1, r1, #4
    add lr, ip, #8
    ldrb r2, [r3]
    vldr s3, [ip]
    vldr s0, [ip, #4]
    strh r6, [sl, #36]
    strh r2, [sl, #38]
    vstr s3, [sl, #40]
    vstr s0, [sl, #44]
    mov ip, r0
    ldrb r0, [r3, #1]
    add ip, ip, #24
    vldmia lr, {s1-s2}
    strh r4, [sl, #48]
    strh r0, [sl, #50]
    sub r0, r0, r2
    vstmia r1, {s1-s2}
    vsub.f32 s1, s3, s1
    vadd.f32 s3, s0, s2
    vmov s2, r0
    vcvt.f32.s32 s4, s2
    vmov.f32 s5, s3
    vdiv.f32 s2, s17, s4
    vmul.f32 s6, s2, s19
    vmul.f32 s7, s2, s18
    vmul.f32 s4, s2, s2
    vnmls.f32 s3, s6, s1
    vmla.f32 s5, s7, s1
    vsub.f32 s1, s3, s0
    vmul.f32 s0, s5, s4
    vmul.f32 s1, s1, s2
    vstmia ip, {s0-s1}
    ldrb r0, [r3]
    str r0, [sp, #72]
    ldr r0, [sp, #8]
    sub r0, r0, #1
    ldrb r0, [r3, r0]
    b L_0036c13c
L_0036c2ac
    add r0, sp, #32
    add r2, sl, #36
    ldm r0, {r1, r3}
    mov r7, sl
    vmov.f64 d2, d9
    add ip, r7, #36
    add lr, r3, #8
    vldr s1, [r3]
    vldr s0, [r3, #4]
    ldrh r3, [r1]
    strh r6, [r2]
    strh r3, [r2, #2]
    vstr s1, [r2, #4]
    vstr s0, [r2, #8]
    ldrh r0, [r1, #2]
    vldmia lr, {s2-s3}
    strh r4, [sl, #48]!
    strh r0, [sl, #2]
    add sl, sl, #4
    sub r0, r0, r3
    vstmia sl, {s2-s3}
    vsub.f32 s1, s1, s2
    vmov s2, r0
    vadd.f32 s3, s0, s3
    vcvt.f32.s32 s6, s2
    vdiv.f32 s2, s17, s6
    vmul.f32 s6, s2, s5
    vmul.f32 s7, s2, s4
    vmov.f32 s5, s3
    vmul.f32 s4, s2, s2
    vnmls.f32 s3, s6, s1
    vmla.f32 s5, s7, s1
    vsub.f32 s0, s3, s0
    vmul.f32 s1, s5, s4
    vmul.f32 s0, s0, s2
    vstr s1, [ip, #24]
    vstr s0, [ip, #28]
    ldrh r0, [r1]
    str r0, [sp, #72]
    ldr r0, [sp, #8]
    sub r0, r0, #1
    add r0, r1, r0, lsl #1
    ldrh r0, [r0]
    b L_0036c13c
    vstr s16, [r0, #40]
    b L_0036c7fc
    vstr s17, [r0, #40]
    b L_0036c7fc
    ldr r1, [sp]
    ldr r2, [r1], #4
    str r2, [r0, #40]
    str r1, [sp]
    b L_0036c7fc
    ldr r2, [sp]
    cmp r1, #255
    ldr r1, [r2], #4
    str r1, [r0, #4]
    str r2, [sp]
    ldr r1, [r0, #4]
    str r2, [r0, #28]
    strbls r4, [r0, #1]
    addls r1, r1, r2
    addhi r1, r2, r1, lsl #1
    strbhi r6, [r0, #1]
    str r1, [sp]
L_0036c3b0
    tst r1, #3
    beq L_0036c3cc
    ldrb r2, [r1]
    cmp r2, #255
    addeq r1, r1, #1
    streq r1, [sp]
    beq L_0036c3b0
L_0036c3cc
    ldr r3, [r1], #4
    mov r2, r0
    str r3, [r0, #12]
    add r3, r1, #4
    ldr r1, [r1]
    str r1, [r0, #16]
    add r1, r3, #4
    ldr ip, [r3], #8
    str ip, [r0, #20]
    ldr r1, [r1]
    str r1, [r0, #24]
    str r3, [r0, #32]
    ldr r0, [r0, #4]
    add r0, r3, r0, lsl #2
    str r0, [sp]
    ldrb r0, [r2, #1]
    cmp r0, #0
    beq L_0036c534
    ldr r1, [r2, #32]
    vldr s2, [r2, #16]
    vldr s3, [r2, #12]
    vldr s1, [r2, #24]
    ldrh r9, [r1]
    ldrh sl, [r1, #2]
    vldr s5, [r2, #20]
    vmov s0, r9
    vmov s4, sl
    ldr fp, [r2, #28]
    add r3, r2, #36
    add r7, r1, #4
    mov r1, r3
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s4, s4
    ldrb lr, [fp]
    strh r6, [r2, #36]
    add ip, r2, #48
    strh lr, [r2, #38]
    vmul.f32 s6, s0, s20
    vmov.f32 s0, s2
    vmul.f32 s7, s4, s20
    vmla.f32 s0, s6, s3
    vmov.f32 s4, s0
    vmov.f32 s0, s1
    vmla.f32 s0, s7, s5
    vmov.f32 s6, s0
    vmov.f32 s0, s4
    vstr s0, [r3, #4]
    vmov.f32 s0, s6
    vstr s0, [r3, #8]
    ldrh r9, [r7]
    ldrh r7, [r7, #2]
    ldrb r3, [fp, #1]
    vmov s6, r9
    vmov s7, r7
    strh r4, [ip]
    strh r3, [ip, #2]
    add r3, r1, #16
    vcvt.f32.u32 s6, s6
    vcvt.f32.u32 s7, s7
    vmul.f32 s6, s6, s20
    vmul.f32 s7, s7, s20
    vmla.f32 s2, s6, s3
    vmla.f32 s1, s7, s5
    vstr s2, [ip, #4]
    vstr s1, [ip, #8]
    ldrh r0, [r1, #14]
    vldmia r3, {s1-s2}
    sub r0, r0, lr
    vsub.f32 s4, s4, s1
    vmov s1, r0
    vadd.f32 s3, s0, s2
    vcvt.f32.s32 s1, s1
    vmov.f32 s5, s3
    vdiv.f32 s2, s17, s1
    vmul.f32 s6, s2, s19
    vmul.f32 s7, s2, s18
    vmul.f32 s1, s2, s2
    vnmls.f32 s3, s6, s4
    vmla.f32 s5, s7, s4
    vsub.f32 s0, s3, s0
    vmul.f32 s1, s5, s1
    vmul.f32 s0, s0, s2
    vstr s1, [r1, #24]
    vstr s0, [r1, #28]
    ldrb r0, [fp]
    str r0, [r2, #68]
    ldr r0, [r2, #4]
    sub r0, r0, #1
    ldrb r0, [fp, r0]
    b L_0036c640
L_0036c534
    ldr lr, [r2, #32]
    ldr r3, [r2, #28]
    vldr s4, [r2, #12]
    vldr s3, [r2, #16]
    ldrh r9, [lr]
    vldr s5, [r2, #20]
    vldr s2, [r2, #24]
    str r9, [sp, #4]
    ldrh sl, [lr, #2]
    add r7, lr, #4
    mov r9, r7
    ldrh r7, [r3]
    vmov s1, sl
    strh r6, [r2, #36]
    vldr s0, [sp, #4]
    vmov.f32 s6, s3
    add ip, r2, #36
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s1
    strh r7, [r2, #38]
    mov lr, ip
    add fp, r2, #48
    vmul.f32 s0, s0, s20
    vmul.f32 s7, s1, s20
    vmov.f32 s1, s2
    vmla.f32 s6, s0, s4
    vmla.f32 s1, s7, s5
    vstr s6, [ip, #4]
    vstr s1, [ip, #8]
    ldrh ip, [r9]
    ldrh r9, [r9, #2]
    ldrh r1, [r3, #2]
    vmov s7, ip
    vmov s9, r9
    sub r0, r1, r7
    vmov s0, r0
    strh r4, [fp]
    strh r1, [fp, #2]
    vcvt.f32.u32 s8, s7
    vcvt.f32.u32 s7, s9
    vcvt.f32.s32 s9, s0
    vmul.f32 s8, s8, s20
    vmul.f32 s7, s7, s20
    vdiv.f32 s0, s17, s9
    vmla.f32 s3, s8, s4
    vmla.f32 s2, s7, s5
    vmul.f32 s5, s0, s19
    vmul.f32 s4, s0, s18
    vstr s3, [fp, #4]
    vstr s2, [fp, #8]
    vadd.f32 s2, s1, s2
    vsub.f32 s3, s6, s3
    vmul.f32 s6, s0, s0
    vmov.f32 s7, s2
    vnmls.f32 s2, s5, s3
    vmla.f32 s7, s4, s3
    vsub.f32 s1, s2, s1
    vmul.f32 s2, s7, s6
    vmul.f32 s0, s1, s0
    vstr s2, [lr, #24]
    vstr s0, [lr, #28]
    ldrh r0, [r3]
    str r0, [r2, #68]
    ldr r0, [r2, #4]
    sub r0, r0, #1
    add r0, r3, r0, lsl #1
    ldrh r0, [r0]
L_0036c640
    str r0, [r2, #72]
    b L_0036c7fc
    ldr r2, [sp]
    cmp r1, #255
    ldr r1, [r2], #4
    str r1, [r0, #4]
    str r2, [sp]
    ldr r1, [r0, #4]
    str r2, [r0, #28]
    strbls r4, [r0, #1]
    addls r1, r1, r2
    addhi r1, r2, r1, lsl #1
    strbhi r6, [r0, #1]
    str r1, [sp]
L_0036c678
    tst r1, #3
    beq L_0036c694
    ldrb r2, [r1]
    cmp r2, #255
    addeq r1, r1, #1
    streq r1, [sp]
    beq L_0036c678
L_0036c694
    ldr r2, [r0, #4]
    mov r3, r0
    str r1, [r0, #32]
    add r0, r1, r2, lsl #3
    str r0, [sp]
    ldrb r0, [r3, #1]
    cmp r0, #0
    beq L_0036c754
    add sl, r3, #28
    add ip, r3, #52
    ldm sl, {sl, lr}
    add r9, lr, #8
    ldrb r7, [sl]
    vldr s1, [lr]
    vldr s0, [lr, #4]
    strh r6, [r3, #36]
    strh r7, [r3, #38]
    vstr s1, [r3, #40]
    vstr s0, [r3, #44]
    ldrb r1, [sl, #1]
    add lr, r3, #36
    vldmia r9, {s2-s3}
    sub r0, r1, r7
    strh r4, [r3, #48]
    strh r1, [r3, #50]
    vstmia ip, {s2-s3}
    vsub.f32 s2, s1, s2
    vmov s1, r0
    vadd.f32 s3, s0, s3
    vcvt.f32.s32 s4, s1
    vmov.f32 s5, s3
    vdiv.f32 s1, s17, s4
    vmul.f32 s6, s1, s19
    vmul.f32 s7, s1, s18
    vmul.f32 s4, s1, s1
    vnmls.f32 s3, s6, s2
    vmla.f32 s5, s7, s2
    vsub.f32 s0, s3, s0
    vmul.f32 s2, s5, s4
    vmul.f32 s0, s0, s1
    vstr s2, [lr, #24]
    vstr s0, [lr, #28]
    ldrb r0, [sl]
    str r0, [r3, #68]
    ldr r0, [r3, #4]
    sub r0, r0, #1
    ldrb r0, [sl, r0]
    b L_0036c7f8
L_0036c754
    add r2, r3, #28
    add sl, r3, #52
    ldm r2, {r2, lr}
    add ip, r3, #36
    mov r9, ip
    add r7, lr, #8
    vldr s1, [lr]
    vldr s0, [lr, #4]
    ldrh lr, [r2]
    strh r6, [r3, #36]
    strh lr, [r3, #38]
    vstr s1, [r3, #40]
    vstr s0, [r3, #44]
    ldrh r1, [r2, #2]
    vldmia r7, {s2-s3}
    sub r0, r1, lr
    strh r4, [r3, #48]
    strh r1, [r3, #50]
    vstmia sl, {s2-s3}
    vsub.f32 s2, s1, s2
    vmov s1, r0
    vadd.f32 s3, s0, s3
    vcvt.f32.s32 s4, s1
    vmov.f32 s5, s3
    vdiv.f32 s1, s17, s4
    vmul.f32 s6, s1, s19
    vmul.f32 s7, s1, s18
    vmul.f32 s4, s1, s1
    vnmls.f32 s3, s6, s2
    vmla.f32 s5, s7, s2
    vsub.f32 s2, s3, s0
    vmul.f32 s0, s5, s4
    vmul.f32 s1, s2, s1
    vstr s0, [r9, #24]
    vstr s1, [ip, #28]
    ldrh r0, [r2]
    str r0, [r3, #68]
    ldr r0, [r3, #4]
    sub r0, r0, #1
    add r0, r2, r0, lsl #1
    ldrh r0, [r0]
L_0036c7f8
    str r0, [r3, #72]
L_0036c7fc
    ldr r1, [r8]
    mov r2, #0
    add r0, r5, #132
    lsr r3, r1, #24
    ldr r1, [r5, #16]
    orr r2, r3, r2, lsl #8
    strb r4, [r5, #133]
    and r2, r2, #7
    str r6, [r5, #160]
    str r6, [r5, #164]
    cmp r2, #6
    strb r2, [r5, #132]
    ldrcc pc, [pc, r2, lsl #2]
    b L_0036cf64
    DCD 0x0036cf64
    DCD 0x0036c84c
    DCD 0x0036c854
    DCD 0x0036c85c
    DCD 0x0036c870
    DCD 0x0036caa8
    vstr s16, [r0, #40]
    b L_0036cf64
    vstr s17, [r0, #40]
    b L_0036cf64
    ldr r1, [sp]
    ldr r2, [r1], #4
    str r2, [r0, #40]
    str r1, [sp]
    b L_0036cf64
    ldr r2, [sp]
    cmp r1, #255
    ldr r1, [r2], #4
    str r1, [r0, #4]
    str r2, [sp]
    ldr r1, [r0, #4]
    str r2, [r0, #28]
    strbls r4, [r0, #1]
    addls r1, r1, r2
    addhi r1, r2, r1, lsl #1
    strbhi r6, [r0, #1]
    str r1, [sp]
L_0036c8a0
    tst r1, #3
    beq L_0036c8bc
    ldrb r2, [r1]
    cmp r2, #255
    addeq r1, r1, #1
    streq r1, [sp]
    beq L_0036c8a0
L_0036c8bc
    ldr r2, [r1], #4
    mov r4, r0
    str r2, [r0, #12]
    add r2, r1, #4
    ldr r1, [r1]
    add r3, r2, #4
    str r1, [r0, #16]
    ldr r2, [r2]
    add r1, r3, #4
    str r2, [r0, #20]
    ldr r2, [r3]
    str r1, [r0, #32]
    str r2, [r0, #24]
    ldr r0, [r0, #4]
    add r0, r1, r0, lsl #2
    str r0, [sp]
    ldrb r0, [r4, #1]
    ldr r2, [r4, #28]
    vldr s1, [r4, #12]
    cmp r0, #0
    ldr r0, [r4, #32]
    vldr s0, [r4, #16]
    beq L_0036c9dc
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    vldr s3, [r4, #20]
    vmov s2, r1
    ldrb r2, [r2]
    vcvt.f32.u32 s2, s2
    vmul.f32 s2, s2, s20
    vmla.f32 s0, s2, s1
    vmov s1, r0
    vldr s2, [r4, #24]
    mov r0, #0
    strh r0, [r4, #36]
    strh r2, [r4, #38]
    vcvt.f32.u32 s1, s1
    vstr s0, [r4, #40]
    vmul.f32 s1, s1, s20
    vmla.f32 s2, s1, s3
    vstr s2, [r4, #44]
    ldr r0, [r4, #32]
    vldr s1, [r4, #12]
    vldr s0, [r4, #16]
    ldr r2, [r4, #28]
    ldrh r1, [r0, #4]
    ldrh r0, [r0, #6]
    vmov s2, r1
    vmov s3, r0
    ldrb r2, [r2, #1]
    mov r0, #1
    add r1, r4, #52
    vcvt.f32.u32 s2, s2
    vcvt.f32.u32 s3, s3
    vmul.f32 s2, s2, s20
    vmul.f32 s3, s3, s20
    vmla.f32 s0, s2, s1
    vldr s2, [r4, #20]
    vldr s1, [r4, #24]
    strh r0, [r4, #48]
    strh r2, [r4, #50]
    vmla.f32 s1, s3, s2
    add r0, r4, #36
    vstmia r1, {s0-s1}
    bl func_00368a00
    ldr r0, [r4, #28]
    ldrb r1, [r0]
    str r1, [r4, #68]
    ldr r1, [r4, #4]
    sub r1, r1, #1
    ldrb r0, [r0, r1]
    b L_0036caa0
L_0036c9dc
    ldrh r1, [r0]
    ldrh r0, [r0, #2]
    ldrh r2, [r2]
    vmov s2, r1
    vmov s3, r0
    add r0, r4, #20
    vcvt.f32.u32 s2, s2
    vcvt.f32.u32 s3, s3
    vmul.f32 s2, s2, s20
    vmul.f32 s3, s3, s20
    vmla.f32 s0, s2, s1
    vldmia r0, {s1-s2}
    mov r0, #0
    strh r0, [r4, #36]
    strh r2, [r4, #38]
    vmla.f32 s2, s3, s1
    vstr s0, [r4, #40]
    vstr s2, [r4, #44]
    ldr r0, [r4, #32]
    vldr s1, [r4, #12]
    vldr s0, [r4, #16]
    ldr r2, [r4, #28]
    ldrh r1, [r0, #4]
    ldrh r0, [r0, #6]
    vmov s2, r1
    vmov s3, r0
    add r0, r4, #20
    ldrh r2, [r2, #2]
    vcvt.f32.u32 s2, s2
    vcvt.f32.u32 s3, s3
    vmul.f32 s2, s2, s20
    vmul.f32 s3, s3, s20
    vmla.f32 s0, s2, s1
    vldmia r0, {s1-s2}
    mov r0, #1
    strh r0, [r4, #48]
    strh r2, [r4, #50]
    add r0, r4, #36
    vmla.f32 s2, s3, s1
    vstr s0, [r4, #52]
    vstr s2, [r4, #56]
    bl func_00368a00
    ldr r1, [r4, #28]
    ldrh r0, [r1]
    str r0, [r4, #68]
    ldr r0, [r4, #4]
    sub r0, r0, #1
    add r0, r1, r0, lsl #1
    ldrh r0, [r0]
L_0036caa0
    str r0, [r4, #72]
    b L_0036cf64
    ldr r2, [sp]
    cmp r1, #255
    ldr r1, [r2], #4
    str r1, [r0, #4]
    str r2, [sp]
    ldr r1, [r0, #4]
    str r2, [r0, #28]
    strbls r4, [r0, #1]
    addls r1, r1, r2
    addhi r1, r2, r1, lsl #1
    strbhi r6, [r0, #1]
    str r1, [sp]
L_0036cad8
    tst r1, #3
    beq L_0036caf4
    ldrb r2, [r1]
    cmp r2, #255
    addeq r1, r1, #1
    streq r1, [sp]
    beq L_0036cad8
L_0036caf4
    ldr r2, [r0, #4]
    mov r4, r0
    str r1, [r0, #32]
    add r0, r1, r2, lsl #3
    str r0, [sp]
    ldrb r0, [r4, #1]
    cmp r0, #0
    DCD 0xe1c401dc      ; ldrd r0, [r4, #28]
    ldm r1, {r3, ip}
    beq L_0036cb80
    ldrb r1, [r0]
    mov r2, #0
    strh r2, [r4, #36]
    add r0, r4, #40
    strh r1, [r4, #38]
    stm r0, {r3, ip}
    mov r2, #1
    DCD 0xe1c401dc      ; ldrd r0, [r4, #28]
    add r1, r1, #8
    ldm r1, {r3, ip}
    ldrb r1, [r0, #1]
    add r0, r4, #52
    strh r2, [r4, #48]
    strh r1, [r4, #50]
    stm r0, {r3, ip}
    add r0, r4, #36
    bl func_00368a00
    ldr r0, [r4, #28]
    ldrb r0, [r0]
    str r0, [r4, #68]
    ldr r1, [r4, #4]
    ldr r0, [r4, #28]
    sub r1, r1, #1
    ldrb r0, [r0, r1]
    b L_0036caa0
L_0036cb80
    ldrh r1, [r0]
    mov r2, #0
    strh r2, [r4, #36]
    add r0, r4, #40
    strh r1, [r4, #38]
    stm r0, {r3, ip}
    mov r2, #1
    DCD 0xe1c401dc      ; ldrd r0, [r4, #28]
    add r1, r1, #8
    ldm r1, {r3, ip}
    ldrh r1, [r0, #2]
    add r0, r4, #52
    strh r2, [r4, #48]
    strh r1, [r4, #50]
    stm r0, {r3, ip}
    add r0, r4, #36
    bl func_00368a00
    ldr r0, [r4, #28]
    ldrh r0, [r0]
    str r0, [r4, #68]
    ldr r0, [r4, #4]
    ldr r1, [r4, #28]
    sub r0, r0, #1
    add r0, r1, r0, lsl #1
    ldrh r0, [r0]
    b L_0036caa0
L_0036cbe8
    ldr r0, [r5, #36]
    mov r1, r4
    ldr r2, [r0, #316]
    cmp r2, #0
    beq L_0036cc10
    mov r0, r2
    bl func_00332bc4
    nop
    nop
    b L_0036cc20
L_0036cc10
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r4, lsl #6
    add r0, r0, r1, lsl #2
L_0036cc20
    ldr r7, [r0, #264]
    mov r0, r7
    bl strlen
    ldrb r2, [r6]
    cmp r2, r0
    bne L_0036cc50
    mov r1, r7
    add r0, r6, #1
    blx func_00100c78
    cmp r0, #0
    nop
    beq L_0036cc7c
L_0036cc50
    ldr r0, [r5, #36]
    add r4, r4, #1
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    cmp r0, r4
    nop
    bhi L_0036cbe8
    b L_0036cf64
L_0036cc7c
    add r0, r4, r4, lsl #4
    ldr r1, [r5, #52]
    add r0, r0, r0, lsl #1
    mov r7, #0
    add r6, r1, r0, lsl #4
    mov fp, #1
    str r8, [r6, #4]
    ldr r0, [r8]
    tst r0, #-2147483648
    movne r0, #1
    strbne r0, [r6, #812]
    strbeq sl, [r6, #812]
L_0036ccac
    add r0, r7, r7, lsl #1
    add r0, r0, r7, lsl #4
    mov r1, #0
    add r0, r6, r0, lsl #2
    add r4, r0, #8
    ldr r0, [r8]
    str sp, [sp, #4]
    ldr r9, [r5, #16]
    strb fp, [r4, #1]
    str sl, [r4, #28]
    add r2, r7, r7, lsl #1
    str sl, [r4, #32]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    mov r1, r4
    strb r0, [r4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_0036cec4
    DCD 0x0036cec4
    DCD 0x0036cd10
    DCD 0x0036cd18
    DCD 0x0036cd20
    DCD 0x0036cd3c
    DCD 0x0036ce60
    vstr s16, [r1, #40]
    b L_0036cee0
    vstr s17, [r1, #40]
    b L_0036cee0
    ldr r0, [sp]
    ldr r1, [r0]
    str r1, [r4, #40]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    b L_0036cec4
    ldr r0, [sp]
    cmp r9, #255
    ldr r1, [r0]
    str r1, [r4, #4]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    str r0, [r4, #28]
    strbls fp, [r4, #1]
    strbhi sl, [r4, #1]
    ldr r1, [r4, #4]
    ldr r0, [sp]
    addls r0, r0, r1
    addhi r0, r0, r1, lsl #1
    str r0, [sp]
L_0036cd78
    tst r0, #3
    beq L_0036cd94
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    streq r0, [sp]
    beq L_0036cd78
L_0036cd94
    ldr r1, [r0]
    mov r9, r4
    str r1, [r4, #12]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    ldr r1, [r0]
    str r1, [r4, #16]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    ldr r1, [r0]
    str r1, [r4, #20]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    ldr r1, [r0]
    str r1, [r4, #24]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    str r0, [r4, #32]
    ldr r1, [r4, #4]
    ldr r0, [sp]
    add r0, r0, r1, lsl #2
    str r0, [sp]
    ldrb r0, [r4, #1]
    cmp r0, #0
    mov r0, r4
    beq L_0036ce30
    bl func_005a4e24
    ldr r0, [r9, #28]
    ldrb r0, [r0]
    str r0, [r9, #68]
    ldr r1, [r9, #4]
    ldr r0, [r9, #28]
    sub r1, r1, #1
    ldrb r0, [r0, r1]
    b L_0036ce58
L_0036ce30
    nop
    bl func_005a4eec
    ldr r0, [r9, #28]
    ldrh r0, [r0]
    str r0, [r9, #68]
    ldr r1, [r9, #4]
    ldr r0, [r9, #28]
    sub r1, r1, #1
    add r0, r0, r1, lsl #1
    ldrh r0, [r0]
L_0036ce58
    str r0, [r9, #72]
    b L_0036cec4
    ldr r0, [sp]
    cmp r9, #255
    ldr r1, [r0]
    str r1, [r4, #4]
    ldr r0, [sp]
    add r0, r0, #4
    str r0, [sp]
    str r0, [r4, #28]
    strbls fp, [r4, #1]
    strbhi sl, [r4, #1]
    ldr r1, [r4, #4]
    ldr r0, [sp]
    addls r0, r0, r1
    addhi r0, r0, r1, lsl #1
    str r0, [sp]
L_0036ce9c
    tst r0, #3
    beq L_0036ceb8
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    streq r0, [sp]
    beq L_0036ce9c
L_0036ceb8
    ldr r1, [sp, #4]
    mov r0, r4
    bl func_005a3f40
L_0036cec4
    ldrb r0, [r4]
    cmp r0, #0
    beq L_0036cef4
    cmp r0, #4
    beq L_0036cf14
    cmp r0, #5
    beq L_0036cf2c
L_0036cee0
    ldr r0, [r6, #728]
    add r1, r6, r0, lsl #2
    add r0, r0, #1
    str r0, [r6, #728]
    str r7, [r1, #692]
L_0036cef4
    add r7, r7, #1
    cmp r7, #9
    blt L_0036ccac
    ldrb r0, [r6, #812]
    strb sl, [r6, #813]
    cmp r0, #0
    beq L_0036cf44
    b L_0036cf64
L_0036cf14
    ldr r0, [r6, #768]
    add r1, r6, r0, lsl #2
    add r0, r0, #1
    str r0, [r6, #768]
    str r7, [r1, #732]
    b L_0036cef4
L_0036cf2c
    ldr r0, [r6, #808]
    add r1, r6, r0, lsl #2
    add r0, r0, #1
    str r0, [r6, #808]
    str r7, [r1, #772]
    b L_0036cef4
L_0036cf44
    ldrb r0, [r6, #236]
    cmp r0, #0
    ldrbeq r0, [r6, #312]
    cmpeq r0, #0
    ldrbeq r0, [r6, #388]
    cmpeq r0, #0
    movne r0, #1
    strb r0, [r6, #813]
L_0036cf64
    ldr r0, [sp, #96]
    ldr r1, [r5, #44]
    add r0, r0, #1
    str r0, [sp, #96]
    ldr r0, [r1, #52]
    ldr r1, [r0]
    ldr r0, [sp, #96]
    cmp r1, r0
    bhi L_0036bd00
L_0036cf88
    add sp, sp, #100
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}

