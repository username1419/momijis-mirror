// gfl2::animation::FogAnimationSlot::vfunc_5 @ 0x00369160 (retail span
// 0x00369160..0x00369714, 1460 bytes: code plus a six-word jump table and a five-word float
// constant pool; vtable slot 5).
// Rebuilds the fog key frames. It zeroes the frame count of each of the four animation groups at
// +0x34, then walks the fog entries of the resource at +0x54, picks the group by the entry's
// index and fills that group's six 0x4c-byte tracks with the entry's start and end SRT values, key
// count and the per-frame deltas interpolated from the key range. The track kind selects the
// handler through a jump table on (kind & 7).
//
// Image symbol: _ZN4gfl29animation16FogAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// Embedded asm: the track-kind switch is a jump table of absolute targets and the SRT maths keeps
// retail's interleaved VFP register schedule.

extern "C"
{
// C++ shape: clear the group counts, walk the fog entries, and fill each track's SRT channels and
// interpolation terms from the key block.
__asm void _ZN4gfl29animation16FogAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00117514
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r9, r0
    mov r0, #0
    mov sl, r0
    vpush {d8-d10}
    sub sp, sp, #20
L_00369178
    add r1, r9, r0, lsl #2
    add r0, r0, #1
    ldr r1, [r1, #52]
    cmp r0, #4
    str sl, [r1]
    bcc L_00369178
    ldr r0, [r9, #44]
    cmp r0, #0
    ldrne r0, [r0, #84]
    cmpne r0, #0
    beq L_00369580
    add r1, r0, #8
    str r1, [sp, #8]
    ldr r1, [r0]
    mov r0, #0
    str r0, [sp, #12]
    cmp r1, #0
    bls L_00369580
    mov fp, #1
    vldr s19, [pc, #912]
    vldr s20, [pc, #912]
    vldr s16, [pc, #912]
    vldr s17, [pc, #912]
    vldr s18, [pc, #912]
L_003691d8
    ldr r6, [sp, #8]
    add r2, r6, #20
    ldr r1, [r6, #16]
    ldr r0, [r6]
    mov r7, r2
    add r1, r1, r2
    cmp r0, #4
    str r1, [sp, #8]
    bcc L_0036921c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00369544
L_0036921c
    add r0, r9, r0, lsl #2
    mov r5, #0
    ldr r0, [r0, #52]
    str r0, [sp, #16]
    str r6, [r0]
L_00369230
    ldrd r0, [r6, #8]
    ldr r3, [sp, #16]
    add r2, r5, r5, lsl #1
    add r2, r2, r5, lsl #4
    ldr r8, [r9, #16]
    add r2, r3, r2, lsl #2
    add r4, r2, #4
    add r2, r5, r5, lsl #1
    strb fp, [r4, #1]
    str sl, [r4, #28]
    str sl, [r4, #32]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    strb r0, [r4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_00369538
    DCD 0x00369538
    DCD 0x0036928c
    DCD 0x00369294
    DCD 0x0036929c
    DCD 0x003692a8
    DCD 0x0036958c
L_0036928c
    vstr s19, [r4, #40]
    b L_00369538
L_00369294
    vstr s16, [r4, #40]
    b L_00369538
L_0036929c
    ldr r0, [r7], #4
    str r0, [r4, #40]
    b L_00369538
L_003692a8
    ldr r0, [r7], #4
    cmp r8, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi sl, [r4, #1]
L_003692c4
    tst r0, #3
    beq L_003692dc
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_003692c4
L_003692dc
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
    beq L_00369430
    ldr r1, [r4, #28]
    vmov.f32 s5, s20
    add lr, r0, #4
    str r1, [sp]
    ldrh r3, [r0]
    ldrh r8, [r0, #2]
    ldr r0, [sp]
    vmov s4, r3
    vmov s6, r8
    add r1, r4, #36
    ldrb r2, [r0]
    sub r0, ip, #1
    strh sl, [r4, #36]
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s6, s6
    str r0, [sp, #4]
    strh r2, [r4, #38]
    mov r8, lr
    add lr, r4, #48
    add r3, r4, #36
    vmul.f32 s4, s4, s5
    vmul.f32 s7, s6, s5
    vmov.f32 s6, s1
    vmla.f32 s6, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s7, s3
    vstr s6, [r1, #4]
    vstr s4, [r1, #8]
    ldrh ip, [r8]
    ldrh r8, [r8, #2]
    ldr r0, [sp]
    vmov s8, ip
    vmov s7, r8
    ldrb r1, [r0, #1]
    strh fp, [lr]
    vcvt.f32.u32 s8, s8
    vcvt.f32.u32 s7, s7
    strh r1, [lr, #2]
    vmul.f32 s8, s8, s5
    vmul.f32 s5, s7, s5
    vmla.f32 s1, s8, s2
    vmla.f32 s0, s5, s3
    vstr s1, [lr, #4]
    vstr s0, [lr, #8]
    ldrh r1, [r3, #14]
    sub r0, r1, r2
    vmov s2, r0
    add r1, r3, #16
    vldmia r1, {s0-s1}
    vcvt.f32.s32 s3, s2
    vsub.f32 s0, s6, s0
    vadd.f32 s1, s4, s1
    vdiv.f32 s2, s16, s3
    vmov.f32 s7, s1
    vmul.f32 s6, s2, s18
    vmul.f32 s5, s2, s17
    vmul.f32 s3, s2, s2
    vnmls.f32 s1, s6, s0
    vmla.f32 s7, s5, s0
    vsub.f32 s0, s1, s4
    vmul.f32 s1, s7, s3
    vmul.f32 s0, s0, s2
    vstr s1, [r3, #24]
    vstr s0, [r3, #28]
    ldr r1, [sp]
    ldrb r0, [r1]
    str r0, [r4, #68]
    ldr r0, [sp, #4]
    ldr r1, [sp]
    ldrb r0, [r1, r0]
    b L_00369534
L_00369430
    ldrh r8, [r0]
    ldrh lr, [r0, #2]
    vmov.f32 s6, s20
    vmov s4, r8
    vmov s5, lr
    ldr r3, [r4, #28]
    add r0, r0, #4
    add r1, r4, #36
    add r2, r4, #48
    vcvt.f32.u32 s4, s4
    vcvt.f32.u32 s5, s5
    ldrh r8, [r3]
    strh sl, [r4, #36]
    str r0, [sp]
    add r0, r4, #36
    str r0, [sp, #4]
    strh r8, [r1, #2]
    sub ip, ip, #1
    vmul.f32 s4, s4, s6
    vmul.f32 s7, s5, s6
    vmov.f32 s5, s1
    add ip, r3, ip, lsl #1
    vmla.f32 s5, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s7, s3
    vstr s5, [r1, #4]
    vstr s4, [r1, #8]
    ldr r0, [sp]
    ldrh r1, [r3, #2]
    ldrh lr, [r0]
    ldrh r0, [r0, #2]
    strh fp, [r2]
    vmov s7, lr
    vmov s8, r0
    strh r1, [r2, #2]
    sub r1, r1, r8
    vmov s9, r1
    vcvt.f32.u32 s7, s7
    vcvt.f32.u32 s8, s8
    vcvt.f32.s32 s9, s9
    vmul.f32 s7, s7, s6
    vmul.f32 s8, s8, s6
    vdiv.f32 s6, s16, s9
    vmla.f32 s1, s7, s2
    vmla.f32 s0, s8, s3
    vmul.f32 s3, s6, s18
    vmul.f32 s2, s6, s17
    vstr s1, [r2, #4]
    vstr s0, [r2, #8]
    vadd.f32 s0, s4, s0
    vsub.f32 s1, s5, s1
    vmul.f32 s5, s6, s6
    ldr r0, [sp, #4]
    vmov.f32 s7, s0
    vnmls.f32 s0, s3, s1
    vmla.f32 s7, s2, s1
    vsub.f32 s0, s0, s4
    vmul.f32 s1, s7, s5
    vmul.f32 s0, s0, s6
    vstr s1, [r0, #24]
    ldr r0, [sp, #4]
    vstr s0, [r0, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [ip]
L_00369534
    str r0, [r4, #72]
L_00369538
    add r5, r5, #1
    cmp r5, #6
    blt L_00369230
L_00369544
    ldr r0, [sp, #12]
    ldr r1, [r9, #44]
    add r0, r0, #1
    str r0, [sp, #12]
    ldr r0, [r1, #84]
    b L_00369570
    DCD 0x00000000
    DCD 0x37800080
    DCD 0x3f800000
    DCD 0x40000000
    DCD 0xc0400000
L_00369570
    ldr r1, [r0]
    ldr r0, [sp, #12]
    cmp r1, r0
    bhi L_003691d8
L_00369580
    add sp, sp, #20
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0036958c
    ldr r0, [r7], #4
    cmp r8, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi sl, [r4, #1]
L_003695a8
    tst r0, #3
    beq L_003695c0
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_003695a8
L_003695c0
    ldr r8, [r4, #4]
    ldrb r1, [r4, #1]
    str r0, [r4, #32]
    cmp r1, #0
    add r7, r0, r8, lsl #3
    beq L_00369674
    ldr r3, [r4, #28]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    add r0, r0, #8
    ldrb r2, [r3]
    strh sl, [r4, #36]
    add r1, r4, #36
    strh r2, [r4, #38]
    vstr s1, [r4, #40]
    vstr s0, [r4, #44]
    mov lr, r1
    vldmia r0, {s2-s3}
    add ip, r4, #52
    ldrb r1, [r3, #1]
    strh fp, [r4, #48]
    vsub.f32 s1, s1, s2
    strh r1, [r4, #50]
    sub r0, r1, r2
    vstmia ip, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    sub r8, r8, #1
    vcvt.f32.s32 s4, s3
    vmov.f32 s7, s2
    vdiv.f32 s3, s16, s4
    vmul.f32 s6, s3, s18
    vmul.f32 s5, s3, s17
    vmul.f32 s4, s3, s3
    vnmls.f32 s2, s6, s1
    vmla.f32 s7, s5, s1
    vsub.f32 s0, s2, s0
    vmul.f32 s1, s7, s4
    vmul.f32 s0, s0, s3
    vstr s1, [lr, #24]
    vstr s0, [lr, #28]
    ldrb r0, [r3]
    str r0, [r4, #68]
    ldrb r0, [r3, r8]
    b L_00369534
L_00369674
    ldr r2, [r4, #28]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    add r0, r0, #8
    ldrh r3, [r2]
    strh sl, [r4, #36]
    add ip, r4, #36
    strh r3, [r4, #38]
    vstr s1, [r4, #40]
    vstr s0, [r4, #44]
    mov lr, ip
    vldmia r0, {s2-s3}
    add r1, r4, #52
    ldrh ip, [r2, #2]
    strh fp, [r4, #48]
    vsub.f32 s1, s1, s2
    strh ip, [r4, #50]
    sub r0, ip, r3
    vstmia r1, {s2-s3}
    vadd.f32 s2, s0, s3
    vmov s3, r0
    sub r8, r8, #1
    add r8, r2, r8, lsl #1
    vcvt.f32.s32 s4, s3
    vmov.f32 s5, s2
    vdiv.f32 s3, s16, s4
    vmul.f32 s6, s3, s18
    vmul.f32 s7, s3, s17
    vmul.f32 s4, s3, s3
    vnmls.f32 s2, s6, s1
    vmla.f32 s5, s7, s1
    vsub.f32 s0, s2, s0
    vmul.f32 s1, s5, s4
    vmul.f32 s0, s0, s3
    vstr s1, [lr, #24]
    vstr s0, [lr, #28]
    ldrh r0, [r2]
    str r0, [r4, #68]
    ldrh r0, [r8]
    b L_00369534
}
}
