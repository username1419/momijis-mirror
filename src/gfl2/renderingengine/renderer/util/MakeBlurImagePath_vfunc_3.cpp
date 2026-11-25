// util::MakeBlurImagePath slot 3: renders the separable blur of the
// source surface into the destination image through CTRGL (two
// full-screen passes with the blur shader).
//
// Retail span 0x003409f4..0x00340f58 (1380 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util17MakeBlurImagePath8ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT __cxa_guard_acquire
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00352e74
    IMPORT func_00353e60
    IMPORT func_00354554
    IMPORT func_00354b08
    IMPORT func_00354c24
    IMPORT func_00354c40
    IMPORT func_00354da0
    IMPORT func_00354dcc
    IMPORT func_00354e04
    IMPORT func_00354e18
    IMPORT func_00354e2c
    IMPORT func_00354e5c
    IMPORT func_00354e70
    IMPORT func_00354e94
    IMPORT func_00354f4c
    IMPORT func_00354f60
    IMPORT func_00357718
    IMPORT func_00357758
    IMPORT _ZN4gfl24math8Matrix44C1Ev
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r7, r1
    vpush {d8}
    sub sp, sp, #236
    ldr r0, [r0, #352]
    cmp r0, #0
    beq L_00340f4c
    ldr sl, [pc, #1224]
    ldr r2, [r7, #112]
    mov r1, #0
    ldr r0, [sl]
    bl func_00352b50
    ldr r0, [r4, #356]
    ldr r0, [r0, #72]
    bl func_00353e60
    bl func_00354b08
    str r0, [sp, #164]
    bl func_00354e18
    str r0, [sp, #132]
    bl func_00354e5c
    str r0, [sp, #136]
    ldr r0, [r4, #352]
    mov r1, #0
    ldr r2, [r0, #40]
    ldr r0, [sl]
    bl func_00352b50
    ldr r1, [r7, #116]
    ldr r0, [sl]
    bl func_00352b44
    ldr r0, [sl]
    mov r9, #1
    str r9, [r0, #12]
    bl func_003522dc
    bl func_00354c40
    ldr r0, [sl]
    add r8, r4, #20
    mov r6, #0
    ldm r8, {r8, fp}
    mov r5, r6
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00340ab4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00340ab4
    str fp, [sp]
    ldr r0, [sl]
    mov r3, r8
    mov r2, r5
    mov r1, r6
    bl func_00352434
    ldr r0, [sl]
    ldr r6, [r4, #20]
    ldr fp, [r4, #24]
    mov r5, #0
    ldr r0, [r0, #12]
    mov r8, r5
    cmp r0, #0
    bne L_00340b00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00340b00
    str fp, [sp]
    ldr r0, [sl]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    bl func_0035237c
    ldrd r0, [r4, #20]
    nop
    bl func_00354dcc
    vldr s17, [pc, #956]
    add r5, sp, #216
    vstr s17, [sp, #216]
    vstr s17, [sp, #220]
    vstr s17, [sp, #224]
    vstr s17, [sp, #228]
    ldr r0, [sl]
    mov r6, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_00340b64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00340b64
    ldr r0, [pc, #888]
    mov r2, r5
    mov r1, r6
    ldr r0, [r0]
    bl func_00352e74
    add r0, sp, #16
    nop
    bl _ZN4gfl24math8Matrix44C1Ev
    add r0, sp, #16
    nop
    bl func_00354f60
    ldr r1, [pc, #856]
    add r0, sp, #80
    vldr s16, [pc, #844]
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstmia r0, {s16-s17}
    add r2, r0, #20
    vstr s17, [r0, #8]
    vstr s17, [r0, #12]
    vstr s17, [r0, #16]
    vstmia r2, {s16-s17}
    vstr s17, [r0, #28]
    add r0, r0, #32
    vstr s17, [r0]
    vstr s17, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s16-s17}
    add r0, sp, #80
    bl func_00354e04
    add r0, sp, #16
    nop
    bl _ZN4gfl24math8Matrix44C1Ev
    add r0, sp, #16
    nop
    bl func_00354e2c
    ldr r0, [pc, #756]
    ldr r8, [pc, #756]
    ldr r0, [r0, #4]
    tst r0, #1
    bne L_00340c60
    ldr r0, [pc, #744]
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq L_00340c60
    add r0, r8, #0
    vldr s0, [pc, #724]
    vstr s0, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r8, #8]
    vstr s16, [r8, #12]
    vstr s0, [r8, #16]
    vstr s0, [r8, #20]
    vstr s0, [r8, #24]
    vstr s0, [r8, #28]
    vstr s16, [r8, #32]
    vstr s16, [r8, #36]
    vstr s16, [r8, #40]
    ldr r0, [pc, #672]
    vstr s0, [r8, #44]
    mov r0, r0
L_00340c60
    mov sl, #0
    ldr r1, [pc, #664]
    mov r3, #2
    mov r2, #1
    add r0, sp, #206
    strb sl, [sp, #180]
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #644]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #624]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #604]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r2, r0, #24
    strb sl, [r0, #-32]
    str r9, [r0, #-28]
    stm r2, {r9, sl}
    mov r1, #255
    strb r1, [r0, #-16]
    str sl, [r0, #-12]
    strb sl, [r0, #-8]
    strb r1, [r0, #-7]
    mov r1, #6
    strb r1, [r0, #-6]
    strb sl, [r0, #-4]
    strb sl, [r0, #-2]
    strb sl, [r0]
    strb r1, [r0, #-5]
    strb sl, [r0, #-3]
    strb sl, [r0, #-1]
    strb sl, [r0, #1]
    ldr r0, [r4, #316]
    mov fp, #15
    mov r5, #0
    cmp r0, #0
    bls L_00340e20
L_00340d14
    vmov.f32 s0, s17
    vldr s3, [r4, #444]
    vldr s2, [r4, #460]
    add r6, r4, r5, lsl #3
    vldr s4, [r4, #8]
    vldr s9, [r6, #320]
    vmul.f32 s3, s3, s0
    vmul.f32 s2, s2, s0
    vadd.f32 s4, s4, s9
    vldr s5, [r4, #448]
    vldr s6, [r4, #464]
    vldr s7, [r4, #452]
    vldr s8, [r4, #468]
    vmov.f32 s1, s16
    vldr s9, [r4, #456]
    vldr s10, [r4, #472]
    vmla.f32 s3, s5, s0
    vmla.f32 s2, s6, s0
    vneg.f32 s4, s4
    add r1, r4, #444
    mov r2, #0
    vmla.f32 s3, s7, s4
    vmla.f32 s2, s8, s4
    vmla.f32 s3, s9, s1
    vmla.f32 s2, s10, s1
    vdiv.f32 s0, s3, s2
L_00340d7c
    add ip, r8, r2, lsl #3
    add r0, r2, r2, lsl #1
    ldm ip, {r3, ip}
    add r1, r4, r0, lsl #4
    add r0, r1, #28
    add r2, r2, #1
    stm r0, {r3, ip}
    add r0, r1, #36
    cmp r2, #6
    vstmia r0, {s0-s1}
    vstr s1, [r1, #60]
    vstr s1, [r1, #64]
    vstr s1, [r1, #68]
    vstr s1, [r1, #72]
    bcc L_00340d7c
    ldrb r1, [r4, #4]
    ldr r0, [pc, #304]
    ldrb r0, [r1, r0]
    str sl, [sp, #184]
    strb r0, [sp, #180]
    add r0, sp, #180
    bl func_00354f4c
    mov r2, r9
    mov r3, sl
    mov r1, sl
    mov r0, #0
    str fp, [sp, #8]
    strb sl, [sp, #4]
    strb r9, [sp]
    bl func_00354e94
    vldr s0, [r6, #324]
    nop
    bl func_00354e70
    mov r2, #0
    mov r1, #6
    add r0, r4, #28
    bl func_00354da0
    ldr r0, [r4, #316]
    add r5, r5, #1
    cmp r0, r5
    bhi L_00340d14
L_00340e20
    nop
    bl func_00357758
    ldr r5, [pc, #180]
    ldr r0, [r5]
    bl func_00354554
    ldr r0, [r5]
    str r9, [r0, #12]
    bl func_003522dc
    nop
    nop
    bl func_00354c40
    mov r0, #6
    strb r0, [sp, #180]
    add r0, sp, #180
    str sl, [sp, #188]
    str sl, [sp, #184]
    str sl, [sp, #192]
    bl func_00354f4c
    mov r2, r9
    mov r3, sl
    mov r1, sl
    mov r0, #1
    str fp, [sp, #8]
    strb r9, [sp, #4]
    strb sl, [sp]
    bl func_00354e94
    vmov.f32 s0, s16
    nop
    bl func_00354e70
    ldr r0, [r4, #356]
    nop
    bl func_00354c24
    add r4, r4, #20
    vmov.f32 s7, s16
    vldmia r4, {s0-s1}
    vmov.f32 s6, s16
    vcvt.f32.u32 s2, s0
    vmov.f32 s0, s17
    vcvt.f32.u32 s3, s1
    vmov.f32 s5, s0
    vmov.f32 s4, s0
    vmov.f32 s1, s0
    bl func_00357718
    nop
    nop
    bl func_00357758
    nop
    nop
    b L_00340f0c
    DCD 0x006a3958
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x00361914
    DCD 0x0066efc4
    DCD 0x006a4b84
    DCD 0x0066efc8
    DCD 0xbf800000
    DCD 0x0034fbb0
    DCD 0x00357d98
L_00340f0c
    ldr r0, [r5]
    bl func_00354554
    ldr r0, [r5]
    mov r1, #0
    str sl, [r0, #12]
    ldr r2, [r7, #112]
    bl func_00352b50
    ldr r1, [r7, #116]
    ldr r0, [r5]
    bl func_00352b44
    ldr r0, [sp, #164]
    nop
    bl func_00354c24
    ldrd r0, [sp, #132]
    nop
    bl func_00354dcc
L_00340f4c
    add sp, sp, #236
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
