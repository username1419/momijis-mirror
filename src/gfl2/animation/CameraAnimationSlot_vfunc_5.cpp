// gfl2::animation::CameraAnimationSlot slot 5: decode the camera animation
// resource into the records allocated by vfunc_3 (and into the slot's own
// projection/near-far curve banks).
//
// Faithful transcription of the 0x65c-byte inline-cached channel switch.
//
// Retail span 0x0036fb44..0x003701a0 (1628 bytes).
extern "C"
{
__asm void _ZN4gfl29animation19CameraAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00100c78
    IMPORT func_00117514
    IMPORT strlen
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov fp, #0
    mov r0, fp
    vpush {d8-d10}
    sub sp, sp, #28
    b L_0036fb74
L_0036fb60
    ldr r1, [r5, #52]
    rsb r2, r0, r0, lsl #6
    add r2, r2, r0, lsl #7
    add r0, r0, #1
    str fp, [r1, r2, lsl #2]
L_0036fb74
    ldr r1, [r5, #40]
    ldr r1, [r1, #540]
    cmp r1, r0
    bhi L_0036fb60
    ldr r0, [r5, #44]
    cmp r0, #0
    beq L_0036fcb8
    ldr r0, [r0, #80]
    cmp r0, #0
    beq L_0036fcb8
    ldr r2, [r0, #4]
    add r1, r0, #8
    str r1, [sp]
    add r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [r0]
    mov r0, #0
    str r0, [sp, #16]
    cmp r1, #0
    bls L_0036fcb8
    mov sl, #1
    vldr s20, [pc, #788]
    vldr s17, [pc, #788]
    vldr s16, [pc, #788]
    vldr s18, [pc, #788]
    vldr s19, [pc, #788]
L_0036fbdc
    ldr r9, [sp]
    ldr r8, [sp, #8]
    mov r4, #0
    add r3, r9, #1
    ldrb r0, [r9]
    ldr r1, [r8, #8]
    add r2, r8, #12
    add r0, r0, r3
    str r0, [sp]
    add r0, r1, r2
    mov r7, r2
    str r0, [sp, #8]
    b L_0036fc84
L_0036fc10
    add r6, r0, #512
    ldr r0, [r0, #524]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne L_0036fc38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0036fc38
    ldr r1, [r6, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    add r0, r0, #124
    add r0, r0, #4
    mov r6, r0
    nop
    bl strlen
    ldrb r2, [r9]
    cmp r2, r0
    bne L_0036fc80
    mov r1, r6
    add r0, r9, #1
    blx func_00100c78
    cmp r0, #0
    nop
    beq L_0036fcc4
L_0036fc80
    add r4, r4, #1
L_0036fc84
    ldr r0, [r5, #40]
    ldr r1, [r0, #540]
    cmp r1, r4
    bhi L_0036fc10
L_0036fc94
    ldr r0, [r5, #44]
    ldr r1, [r0, #80]
    ldr r0, [sp, #16]
    add r0, r0, #1
    str r0, [sp, #16]
    ldr r0, [r1]
    ldr r1, [sp, #16]
    cmp r0, r1
    bhi L_0036fbdc
L_0036fcb8
    add sp, sp, #28
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0036fcc4
    ldr r0, [r5, #52]
    rsb r1, r4, r4, lsl #6
    add r1, r1, r4, lsl #7
    mov r6, #0
    add r0, r0, r1, lsl #2
    str r0, [sp, #20]
    str r8, [r0]
L_0036fce0
    DCD 0xe1c800d0      ; ldrd r0, [r8]
    ldr r3, [sp, #20]
    add r2, r6, r6, lsl #1
    add r2, r2, r6, lsl #4
    ldr r9, [r5, #16]
    add r2, r3, r2, lsl #2
    add r4, r2, #4
    add r2, r6, r6, lsl #1
    strb sl, [r4, #1]
    str fp, [r4, #28]
    str fp, [r4, #32]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    strb r0, [r4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_00370000
    DCD 0x00370000
    DCD 0x0036fd3c
    DCD 0x0036fd44
    DCD 0x0036fd4c
    DCD 0x0036fd58
    DCD 0x00370010
    vstr s20, [r4, #40]
    b L_00370000
    vstr s16, [r4, #40]
    b L_00370000
    ldr r0, [r7], #4
    str r0, [r4, #40]
    b L_00370000
    ldr r0, [r7], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi fp, [r4, #1]
L_0036fd74
    tst r0, #3
    beq L_0036fd8c
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0036fd74
L_0036fd8c
    vldmia r0!, {s2}
    vstr s2, [r4, #12]
    vldmia r0!, {s1}
    vstr s1, [r4, #16]
    vldmia r0!, {s3}
    vstr s3, [r4, #20]
    vldmia r0!, {s0}
    vstr s0, [r4, #24]
    str r0, [r4, #32]
    ldr ip, [r4, #4]
    ldrb r1, [r4, #1]
    cmp r1, #0
    add r7, r0, ip, lsl #2
    beq L_0036fef8
    ldr r1, [r4, #28]
    add lr, r0, #4
    vmov.f32 s6, s19
    str r1, [sp, #4]
    ldrh r2, [r0]
    ldrh r9, [r0, #2]
    ldr r0, [sp, #4]
    vmov s4, r2
    vmov s5, r9
    add r1, r4, #36
    ldrb r3, [r0]
    sub r0, ip, #1
    strh fp, [r4, #36]
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s7, s5
    str r0, [sp, #12]
    strh r3, [r1, #2]
    mov r9, lr
    add lr, r4, #48
    add r2, r4, #36
    vmov.f32 s5, s18
    vmul.f32 s4, s4, s17
    vmul.f32 s8, s7, s17
    vmov.f32 s7, s1
    vmla.f32 s7, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s8, s3
    vstr s7, [r1, #4]
    vstr s4, [r1, #8]
    ldrh ip, [r9]
    ldrh r9, [r9, #2]
    ldr r0, [sp, #4]
    vmov s9, ip
    vmov s8, r9
    ldrb r1, [r0, #1]
    strh sl, [lr]
    vcvt.f32.u32 s9, s9
    vcvt.f32.u32 s8, s8
    strh r1, [lr, #2]
    vmul.f32 s9, s9, s17
    vmul.f32 s8, s8, s17
    vmla.f32 s1, s9, s2
    vmla.f32 s0, s8, s3
    vstr s1, [lr, #4]
    vstr s0, [lr, #8]
    ldrh r1, [r2, #14]
    sub r1, r1, r3
    vmov s2, r1
    add r3, r2, #16
    vldmia r3, {s0-s1}
    vcvt.f32.s32 s3, s2
    vsub.f32 s0, s7, s0
    vadd.f32 s1, s4, s1
    vdiv.f32 s2, s16, s3
    vmov.f32 s7, s1
    vmul.f32 s6, s2, s6
    vmul.f32 s5, s2, s5
    vmul.f32 s3, s2, s2
    vnmls.f32 s1, s6, s0
    vmla.f32 s7, s5, s0
    vsub.f32 s0, s1, s4
    vmul.f32 s1, s7, s3
    vmul.f32 s0, s0, s2
    vstr s1, [r2, #24]
    vstr s0, [r2, #28]
    ldr r1, [sp, #4]
    ldrb r0, [r1]
    str r0, [r4, #68]
    ldr r0, [sp, #12]
    ldr r1, [sp, #4]
    ldrb r0, [r1, r0]
    b L_0036fffc
    DCD 0x00000000
    DCD 0x37800080
    DCD 0x3f800000
    DCD 0x40000000
    DCD 0xc0400000
L_0036fef8
    ldrh r9, [r0]
    ldrh lr, [r0, #2]
    ldr r3, [r4, #28]
    vmov s4, r9
    vmov s5, lr
    add r0, r0, #4
    ldrh r9, [r3]
    strh fp, [r4, #36]
    str r0, [sp, #4]
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s5, s5
    add r1, r4, #36
    add r0, r4, #36
    str r0, [sp, #12]
    strh r9, [r1, #2]
    add r2, r4, #48
    vmov.f64 d3, d9
    sub ip, ip, #1
    vmul.f32 s4, s4, s17
    vmul.f32 s8, s5, s17
    vmov.f32 s5, s1
    add ip, r3, ip, lsl #1
    vmla.f32 s5, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s8, s3
    vstr s5, [r1, #4]
    vstr s4, [r1, #8]
    ldr r0, [sp, #4]
    ldrh r1, [r3, #2]
    ldrh lr, [r0]
    ldrh r0, [r0, #2]
    strh sl, [r2]
    vmov s8, lr
    vmov s9, r0
    strh r1, [r2, #2]
    sub r1, r1, r9
    vmov s10, r1
    vcvt.f32.u32 s8, s8
    vcvt.f32.u32 s9, s9
    vcvt.f32.s32 s10, s10
    vmul.f32 s11, s8, s17
    vmul.f32 s9, s9, s17
    vdiv.f32 s8, s16, s10
    vmla.f32 s1, s11, s2
    vmla.f32 s0, s9, s3
    vmul.f32 s3, s8, s7
    vmul.f32 s2, s8, s6
    vstr s1, [r2, #4]
    vstr s0, [r2, #8]
    vadd.f32 s0, s4, s0
    vsub.f32 s1, s5, s1
    vmul.f32 s5, s8, s8
    ldr r0, [sp, #12]
    vmov.f32 s6, s0
    vnmls.f32 s0, s3, s1
    vmla.f32 s6, s2, s1
    vsub.f32 s0, s0, s4
    vmul.f32 s1, s6, s5
    vmul.f32 s0, s0, s8
    vstr s1, [r0, #24]
    ldr r0, [sp, #12]
    vstr s0, [r0, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [ip]
L_0036fffc
    str r0, [r4, #72]
L_00370000
    add r6, r6, #1
    cmp r6, #10
    blt L_0036fce0
    b L_0036fc94
    ldr r0, [r7], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi fp, [r4, #1]
L_0037002c
    tst r0, #3
    beq L_00370044
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0037002c
L_00370044
    ldrb r2, [r4, #1]
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    ldr r3, [r4, #28]
    cmp r2, #0
    add r7, r0, r1, lsl #3
    add r2, r4, #36
    beq L_00370100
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
    strh sl, [r4, #48]
    vsub.f32 s1, s1, s2
    strh ip, [r4, #50]
    sub r0, ip, r2
    vstmia r9, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    vmov.f64 d2, d9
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
    b L_0036fffc
L_00370100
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
    strh sl, [r4, #48]
    vsub.f32 s1, s1, s2
    strh r9, [r4, #50]
    sub r0, r9, ip
    vstmia r2, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    vmov.f64 d2, d9
    sub r1, r1, #1
    add r1, r3, r1, lsl #1
    vcvt.f32.s32 s6, s3
    vdiv.f32 s3, s16, s6
    vmul.f32 s7, s3, s5
    vmul.f32 s6, s3, s4
    vmov.f32 s4, s2
    vmul.f32 s5, s3, s3
    vnmls.f32 s2, s7, s1
    vmla.f32 s4, s6, s1
    vsub.f32 s0, s2, s0
    vmul.f32 s1, s4, s5
    vmul.f32 s0, s0, s3
    vstr s1, [lr, #24]
    vstr s0, [lr, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [r1]
    b L_0036fffc
}
}

