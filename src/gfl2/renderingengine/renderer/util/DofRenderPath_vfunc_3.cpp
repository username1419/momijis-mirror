// util::DofRenderPath slot 3: the depth-of-field post pass. Binds the
// source/destination surfaces, runs the blur and combine shader
// passes through CTRGL and restores the previous render state.
//
// Retail span 0x0033ff9c..0x00340650 (1716 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util13DofRenderPath8ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_00109328
    IMPORT func_00109364
    IMPORT __cxa_guard_acquire
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00353270
    IMPORT func_00354554
    IMPORT _ZN4gfl24math8Matrix44C1Ev
    IMPORT func_004d2f08
    IMPORT func_004d43fc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r6, r1
    vpush {d8-d10}
    sub sp, sp, #404
    ldr r0, [r0, #20]
    cmp r0, #0
    ldrne r0, [r4, #16]
    cmpne r0, #0
    beq L_00340640
    ldr r9, [pc, #1208]
    ldr r2, [r6, #112]
    mov r1, #0
    ldr r0, [r9]
    add r5, r2, #8
    bl func_00352b50
    ldr r1, [r6, #116]
    ldr r0, [r9]
    bl func_00352b44
    ldr r0, [r9]
    mov r1, #1
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r9]
    add sl, r5, #8
    mov r8, #0
    ldm sl, {r6, sl}
    mov r7, r8
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_0034002c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0034002c
    str sl, [sp]
    ldr r0, [r9]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    bl func_00352434
    ldr r0, [r9]
    ldr r7, [r5, #8]
    ldr r5, [r5, #12]
    mov r8, #0
    ldr r0, [r0, #12]
    mov r6, r8
    cmp r0, #0
    bne L_00340078
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00340078
    str r5, [sp]
    ldr r0, [r9]
    mov r3, r7
    mov r2, r6
    mov r1, r8
    bl func_0035237c
    ldr r6, [pc, #1008]
    ldr r0, [r6]
    add r1, r0, #684
    bl func_00353270
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    mov r8, #0
    mvn r3, #0
    str r8, [sp, #60]
    str r8, [sp, #64]
    mov r7, r0
    vldr s16, [pc, #960]
    str r8, [sp, #68]
    strh r8, [sp, #240]
    str r3, [sp, #244]
    add r0, sp, #56
    mov r2, r8
    mov r1, r8
    str r8, [sp, #56]
    str r8, [sp, #72]
    str r8, [sp, #108]
    str r8, [sp, #260]
    strb r8, [sp, #264]
L_003400f4
    add r5, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #2
    vstr s16, [r5, #20]
    cmp r1, #8
    add r2, r2, #1
    vstr s16, [ip, #20]
    bcc L_003400f4
    mov r2, #0
    mov r1, r2
L_00340120
    add ip, r0, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add r5, r0, r2, lsl #2
    str r8, [ip, #56]
    cmp r1, #32
    add r2, r2, #1
    str r8, [r5, #56]
    bcc L_00340120
    add r0, sp, #244
    ldr r1, [pc, #832]
    stm r0, {r3, r8}
    add r0, sp, #336
    mov r3, #4
    mov r2, #16
    str r8, [sp, #252]
    str r8, [sp, #256]
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    mov r5, r0
    vstr s16, [r0, #12]
    add r0, r0, #16
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r5, #32]
    vstr s16, [r5, #36]
    vstr s16, [r5, #40]
    vstr s16, [r5, #44]
    vstr s16, [r5, #48]
    vstr s16, [r5, #52]
    vstr s16, [r5, #56]
    vstr s16, [r5, #60]
    add r0, sp, #272
    bl _ZN4gfl24math8Matrix44C1Ev
    ldr r0, [sp, #272]
    ldr sl, [pc, #724]
    vldr s17, [pc, #716]
    str r0, [r5]
    ldr r0, [sp, #276]
    str r0, [r5, #4]
    ldr r0, [sp, #280]
    str r0, [r5, #8]
    ldr r0, [sp, #284]
    str r0, [r5, #12]
    ldr r1, [sp, #288]
    str r1, [r5, #16]
    ldr r1, [sp, #292]
    str r1, [r5, #20]
    ldr r1, [sp, #296]
    str r1, [r5, #24]
    ldr r1, [sp, #300]
    str r1, [r5, #28]
    ldr r1, [sp, #304]
    str r1, [r5, #32]
    ldr r1, [sp, #308]
    str r1, [r5, #36]
    ldr r1, [sp, #312]
    str r1, [r5, #40]
    ldr r1, [sp, #316]
    str r1, [r5, #44]
    ldr r1, [sp, #320]
    str r1, [r5, #48]
    ldr r1, [sp, #324]
    str r1, [r5, #52]
    ldr r1, [sp, #328]
    str r1, [r5, #56]
    ldr r1, [sp, #332]
    str r1, [r5, #60]
    vstr s17, [r5, #64]
    ldr r0, [sl, #4]
    tst r0, #1
    bne L_003402b4
    add r0, sl, #4
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq L_003402b4
    ldr r0, [pc, #560]
    ldr r1, [pc, #544]
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    add r0, sl, #4
    mov r0, r0
L_003402b4
    ldr r0, [sl]
    tst r0, #1
    bne L_003402e8
    ldr r0, [pc, #464]
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq L_003402e8
    ldr r0, [pc, #452]
    bl _ZN4gfl24math8Matrix44C1Ev
    ldr r0, [pc, #436]
    nop
    mov r0, r0
L_003402e8
    ldr r0, [pc, #432]
    ldr fp, [pc, #436]
    ldr r2, [pc, #436]
    str r0, [sp, #56]
    sub r0, r0, #48
    str r0, [sp, #60]
    ldr r5, [r6]
    add r1, r0, #48
    ldr r0, [pc, #404]
    ldr r6, [r5, #684]
    stmia r6!, {r0, fp}
    mov r0, r6
    bl func_00109364
    ldr r0, [pc, #396]
    ldr r1, [pc, #372]
    ldr r2, [pc, #392]
    str r0, [r6, #72]!
    str fp, [r6, #4]!
    add r6, r6, #4
    mov r0, r6
    bl func_00109328
    add r0, r6, #56
    str r0, [r5, #684]
    vldr s0, [r4, #4]
    vldr s3, [r4, #124]
    vldr s20, [pc, #356]
    vneg.f32 s2, s0
    vldr s0, [r4, #104]
    add r5, sp, #8
    vmul.f32 s1, s0, s16
    vldr s0, [r4, #108]
    vmla.f32 s1, s0, s16
    vldr s0, [r4, #112]
    vmla.f32 s1, s0, s2
    vldr s0, [r4, #116]
    vmla.f32 s1, s0, s17
    vldr s0, [r4, #120]
    vmul.f32 s0, s0, s16
    vmla.f32 s0, s3, s16
    vldr s3, [r4, #128]
    vmla.f32 s0, s3, s2
    vldr s2, [r4, #132]
    vmla.f32 s0, s2, s17
    vdiv.f32 s19, s1, s0
    vmov.f32 s0, s20
    bl func_004d2f08
    vmov.f32 s18, s0
    vmov.f32 s0, s20
    bl func_004d43fc
    vmov.f32 s20, s0
    ldr r1, [pc, #216]
    mov r0, r5
    mov r3, #3
    mov r2, #16
    vneg.f32 s21, s20
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s18, [r0]
    vstr s21, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s20, [r0, #16]
    vstr s18, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    vstr s19, [sp, #52]
    ldr r5, [r4, #20]
    vldr s1, [sp, #20]
    vldr s0, [r5, #84]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bne L_0034043c
    vldr s0, [r5, #100]
    vldr s1, [sp, #36]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bne L_0034043c
    vldr s0, [r5, #116]
    vcmp.f32 s0, s19
    vmrs APSR_nzcv, fpscr
    beq L_00340450
L_0034043c
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #20]
    mov r0, r5
    blx r2
L_00340450
    ldr r1, [sp, #8]
    add r0, r5, #72
    str r1, [r5, #72]
    ldr r1, [sp, #12]
    str r1, [r5, #76]
    ldr r1, [sp, #16]
    str r1, [r5, #80]
    ldr r1, [sp, #20]
    str r1, [r5, #84]
    ldr r1, [sp, #24]
    str r1, [r5, #88]!
    ldr r1, [sp, #28]
    b L_003404bc
    DCD 0x006a3958
    DCD 0x0066ed30
    DCD 0x00000000
    DCD 0x00361914
    DCD 0x3f800000
    DCD 0x0066efa4
    DCD 0x006a4b14
    DCD 0x006a4b44
    DCD 0x80000056
    andeq r0, pc, r0, asr #5
    DCD 0x00ff02c1
    DCD 0x8000005a
    DCD 0x00bf02c1
    DCD 0xbfc90fdb
L_003404bc
    str r1, [r5, #4]
    ldr r1, [sp, #32]
    str r1, [r5, #8]
    ldr r1, [sp, #36]
    str r1, [r5, #12]
    ldr r1, [sp, #40]
    str r1, [r0, #32]
    ldr r1, [sp, #44]
    str r1, [r0, #36]
    ldr r1, [sp, #48]
    str r1, [r0, #40]
    ldr r1, [sp, #52]
    str r1, [r0, #44]
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    add r1, sp, #336
    blx r2
    vldr s1, [sl, #16]
    vldr s2, [sl, #8]
    vldr s6, [sl, #20]
    vldr s4, [sl, #12]
    vdiv.f32 s0, s2, s1
    vldr s5, [pc, #300]
    vldr s3, [r4, #8]
    ldr r0, [r4, #20]
    ldr ip, [r0, #192]
    mov r0, #0
    cmp ip, #0
    vdiv.f32 s1, s4, s6
    vdiv.f32 s6, s0, s2
    vmul.f32 s2, s6, s5
    vdiv.f32 s7, s1, s4
    vmul.f32 s2, s3, s2
    vmul.f32 s4, s7, s5
    vneghi.f32 s5, s2
    vmul.f32 s3, s3, s4
    vneghi.f32 s4, s3
    bls L_003405b4
L_00340558
    mov r2, #43
    ldr r1, [r4, #20]
    mul r2, r0, r2
    add r0, r0, #1
    ldr r1, [r1, #232]
    cmp ip, r0
    add r1, r1, r2, lsl #4
    add r5, r1, #164
    add r3, r1, #284
    vstmia r5, {s0-s1}
    add r5, r3, #8
    add r2, r1, #156
    add r1, r1, #412
    vstmia r5, {s0-s1}
    add r5, r1, #8
    vstmia r5, {s0-s1}
    vstr s16, [r2, #20]
    vstr s3, [r2, #24]
    vstr s5, [r3, #20]
    vstr s4, [r3, #24]
    vstr s2, [r1, #20]
    vstr s4, [r1, #24]
    bhi L_00340558
L_003405b4
    cmp r7, #0
    mov r5, #0
    bls L_00340630
L_003405c0
    ldr r6, [r4, #20]
    ldr r0, [r6, #264]
    cmp r0, r5
    bhi L_003405e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003405e4
    ldr r1, [r6, #268]
    add r0, r5, r5, lsl #2
    add r0, r1, r0, lsl #5
    ldrb r1, [r0, #12]
    cmp r1, #0
    beq L_00340624
    ldr r1, [r4, #16]
    str r1, [r0, #44]
    ldr r1, [r4, #16]
    str r1, [r0, #48]
    ldr r1, [r4, #16]
    str r1, [r0, #52]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    add r1, sp, #56
    blx r2
L_00340624
    add r5, r5, #1
    cmp r5, r7
    bcc L_003405c0
L_00340630
    ldr r0, [r9]
    bl func_00354554
    ldr r0, [r9]
    str r8, [r0, #12]
L_00340640
    add sp, sp, #404
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x40000000
}
}
