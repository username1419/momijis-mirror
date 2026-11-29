// gfl2::animation::GlareAnimationSlot::BuildAnimationData @ 0x0036aca4 (retail span
// 0x0036aca4..0x0036b1a0, 1276 bytes).
// Rebuilds the slot's glare key frames for the current frame: it reads the glare
// entry out of the animation resource, fills the six track records in the work
// block at +0x34 with the interpolated start and end offsets of that entry, and
// publishes the new track count.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// Lane: the per-track key form is a six-way jump table that retail keeps inside
// the code span (`ldrcc pc, [pc, r0, lsl #2]` over the DCD table at 0x0036afec,
// with the case bodies between the branch and the table), and the track maths is a
// fixed VFP schedule over s16..s20 - armcc's allocation and the in-span table are
// not reachable from source (notes/asm_to_cpp.md, "Register-allocation
// mismatches").
//
// C++ equivalent:
//   void gfl2::animation::GlareAnimationSlot::BuildAnimationData()
//   {
//     *this->pGlareAnim->pCount = 0;
//     const GlareRes *p = this->pResource ? this->pResource->pGlare : 0;
//     if (!p) return;
//     this->pGlareAnim->pRes = p;
//     const u8 *pData = (const u8 *)p + 12;
//     for (u32 k = 0; k < 6; k++) {
//       Track *pTrack = &this->pGlareAnim->tracks[k];
//       switch (GetGlareTrackKind(pData, k)) { ... }   // the jump table above
//     }
//   }
extern "C"
{
__asm void _ZN4gfl29animation18GlareAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00117514
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov sl, #0
    vpush {d8-d10}
    sub sp, sp, #12
    ldr r0, [r0, #52]
    str sl, [r0]
    ldr r0, [r5, #44]
    cmp r0, #0
    ldrne r8, [r0, #88]
    cmpne r8, #0
    beq L_0036aff8
    ldr r0, [r5, #52]
    vldr s19, [pc, #804]
    vldr s20, [pc, #804]
    vldr s16, [pc, #804]
    vldr s17, [pc, #804]
    vldr s18, [pc, #804]
    add r7, r8, #12
    mov r6, #0
    mov fp, #1
    str r8, [r0]
L_0036acfc
    ldrd r0, [r8]
    add ip, r6, r6, lsl #1
    ldr r3, [r5, #52]
    add ip, ip, r6, lsl #4
    mov r2, #4
    add r2, r2, ip, lsl #2
    add r4, r3, r2
    ldr r9, [r5, #16]
    strb fp, [r4, #1]
    str sl, [r4, #28]
    add r2, r6, r6, lsl #1
    str sl, [r4, #32]
    bl func_00117514
    and r0, r0, #7
    cmp r0, #6
    strb r0, [r4]
    ldrcc pc, [pc, r0, lsl #2]
    b L_0036afec
    DCD 0x0036afec
    DCD 0x0036ad5c
    DCD 0x0036ad64
    DCD 0x0036ad6c
    DCD 0x0036ad78
    DCD 0x0036b018
L_0036ad5c
    vstr s19, [r4, #40]
    b L_0036afec
L_0036ad64
    vstr s16, [r4, #40]
    b L_0036afec
L_0036ad6c
    ldr r0, [r7], #4
    str r0, [r4, #40]
    b L_0036afec
L_0036ad78
    ldr r0, [r7], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi sl, [r4, #1]
L_0036ad94
    tst r0, #3
    beq L_0036adac
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0036ad94
L_0036adac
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
    add r7, r0, r9, lsl #2
    beq L_0036aef0
    ldrh r2, [r0]
    ldrh r3, [r0, #2]
    ldr lr, [r4, #28]
    vmov s5, r2
    vmov s4, r3
    add r3, r4, #48
    ldrb ip, [lr]
    sub r9, r9, #1
    strh sl, [r4, #36]
    vcvt.f32.u32 s6, s5
    vcvt.f32.u32 s5, s4
    add r1, r4, #36
    stmia sp, {r3, r9}
    strh ip, [r4, #38]
    mov r2, r1
    vmul.f32 s4, s6, s20
    vmul.f32 s6, s5, s20
    vmov.f32 s5, s1
    vmla.f32 s5, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s6, s3
    vstr s5, [r1, #4]
    vstr s4, [r1, #8]
    ldrh r9, [r0, #4]
    ldrh r1, [r0, #6]
    ldr r3, [sp]
    vmov s6, r9
    vmov s7, r1
    ldrb r0, [lr, #1]
    strh fp, [r3]
    ldr r3, [sp]
    vcvt.f32.u32 s6, s6
    vcvt.f32.u32 s8, s7
    strh r0, [r3, #2]
    ldr r3, [sp]
    vmul.f32 s7, s6, s20
    vmul.f32 s6, s8, s20
    vmla.f32 s1, s7, s2
    vmla.f32 s0, s6, s3
    vstr s1, [r3, #4]
    ldr r3, [sp]
    vstr s0, [r3, #8]
    ldrh r0, [r2, #14]
    vldr s0, [r2, #20]
    vldr s1, [r2, #16]
    sub r0, r0, ip
    vadd.f32 s2, s4, s0
    vmov s0, r0
    vsub.f32 s1, s5, s1
    vcvt.f32.s32 s3, s0
    vmov.f32 s5, s2
    vdiv.f32 s0, s16, s3
    vmul.f32 s6, s0, s18
    vmul.f32 s7, s0, s17
    vmul.f32 s3, s0, s0
    vnmls.f32 s2, s6, s1
    vmla.f32 s5, s7, s1
    vsub.f32 s1, s2, s4
    vmul.f32 s2, s5, s3
    vmul.f32 s0, s1, s0
    vstr s2, [r2, #24]
    vstr s0, [r2, #28]
    ldrb r0, [lr]
    str r0, [r4, #68]
    ldr r9, [sp, #4]
    ldrb r0, [lr, r9]
    b L_0036afe8
L_0036aef0
    ldrh r1, [r0]
    ldrh r2, [r0, #2]
    ldr ip, [r4, #28]
    vmov s5, r1
    vmov s4, r2
    add lr, r4, #36
    ldrh r1, [ip]
    add r0, r0, #4
    strh sl, [r4, #36]
    vcvt.f32.u32 s6, s5
    vcvt.f32.u32 s5, s4
    stmia sp, {r0, lr}
    strh r1, [r4, #38]
    sub r2, r9, #1
    add r3, r4, #48
    add r2, ip, r2, lsl #1
    vmul.f32 s4, s6, s20
    vmul.f32 s6, s5, s20
    vmov.f32 s5, s1
    vmla.f32 s5, s4, s2
    vmov.f32 s4, s0
    vmla.f32 s4, s6, s3
    vstr s5, [lr, #4]
    vstr s4, [lr, #8]
    ldr r0, [sp]
    ldrh r9, [ip, #2]
    ldrh lr, [r0]
    ldrh r0, [r0, #2]
    sub r1, r9, r1
    vmov s6, lr
    vmov s7, r0
    vmov s8, r1
    strh fp, [r3]
    strh r9, [r3, #2]
    vcvt.f32.u32 s6, s6
    vcvt.f32.u32 s7, s7
    vcvt.f32.s32 s9, s8
    vmul.f32 s8, s6, s20
    vmul.f32 s7, s7, s20
    vdiv.f32 s6, s16, s9
    vmla.f32 s1, s8, s2
    vmla.f32 s0, s7, s3
    vmul.f32 s3, s6, s18
    vmul.f32 s2, s6, s17
    vstr s1, [r3, #4]
    vstr s0, [r3, #8]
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
    ldrh r0, [ip]
    str r0, [r4, #68]
    ldrh r0, [r2]
L_0036afe8
    str r0, [r4, #72]
L_0036afec
    add r6, r6, #1
    cmp r6, #6
    blt L_0036acfc
L_0036aff8
    add sp, sp, #12
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00000000
    DCD 0x37800080
    DCD 0x3f800000
    DCD 0x40000000
    DCD 0xc0400000
L_0036b018
    ldr r0, [r7], #4
    cmp r9, #255
    str r0, [r4, #4]
    addls r0, r0, r7
    str r7, [r4, #28]
    addhi r0, r7, r0, lsl #1
    strbhi sl, [r4, #1]
L_0036b034
    tst r0, #3
    beq L_0036b04c
    ldrb r1, [r0]
    cmp r1, #255
    addeq r0, r0, #1
    beq L_0036b034
L_0036b04c
    ldr r9, [r4, #4]
    ldrb r1, [r4, #1]
    str r0, [r4, #32]
    cmp r1, #0
    add r7, r0, r9, lsl #3
    beq L_0036b100
    ldr r2, [r4, #28]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    add r1, r4, #36
    ldrb lr, [r2]
    strh sl, [r4, #36]
    add r0, r0, #8
    strh lr, [r4, #38]
    vstr s1, [r4, #40]
    vstr s0, [r4, #44]
    mov ip, r1
    ldrb r1, [r2, #1]
    add r3, r4, #52
    vldmia r0, {s2-s3}
    sub r0, r1, lr
    strh fp, [r4, #48]
    strh r1, [r4, #50]
    vsub.f32 s4, s1, s2
    vstmia r3, {s2-s3}
    vmov s2, r0
    vadd.f32 s1, s0, s3
    sub r9, r9, #1
    vcvt.f32.s32 s3, s2
    vmov.f32 s5, s1
    vdiv.f32 s2, s16, s3
    vmul.f32 s6, s2, s18
    vmul.f32 s7, s2, s17
    vmul.f32 s3, s2, s2
    vnmls.f32 s1, s6, s4
    vmla.f32 s5, s7, s4
    vsub.f32 s0, s1, s0
    vmul.f32 s1, s5, s3
    vmul.f32 s0, s0, s2
    vstr s1, [ip, #24]
    vstr s0, [ip, #28]
    ldrb r0, [r2]
    str r0, [r4, #68]
    ldrb r0, [r2, r9]
    b L_0036afe8
L_0036b100
    ldr r3, [r4, #28]
    vldr s1, [r0]
    vldr s0, [r0, #4]
    add r0, r0, #8
    ldrh ip, [r3]
    strh sl, [r4, #36]
    add r2, r4, #36
    strh ip, [r4, #38]
    vstr s1, [r4, #40]
    vstr s0, [r4, #44]
    mov lr, r2
    vldmia r0, {s2-s3}
    add r1, r4, #52
    ldrh r2, [r3, #2]
    strh fp, [r4, #48]
    vsub.f32 s4, s1, s2
    sub r0, r2, ip
    vmov s1, r0
    strh r2, [r4, #50]
    sub r9, r9, #1
    vstmia r1, {s2-s3}
    vadd.f32 s2, s0, s3
    add r9, r3, r9, lsl #1
    vcvt.f32.s32 s3, s1
    vmov.f32 s5, s2
    vdiv.f32 s1, s16, s3
    vmul.f32 s6, s1, s18
    vmul.f32 s7, s1, s17
    vmul.f32 s3, s1, s1
    vnmls.f32 s2, s6, s4
    vmla.f32 s5, s7, s4
    vsub.f32 s0, s2, s0
    vmul.f32 s2, s5, s3
    vmul.f32 s0, s0, s1
    vstr s2, [lr, #24]
    vstr s0, [lr, #28]
    ldrh r0, [r3]
    str r0, [r4, #68]
    ldrh r0, [r9]
    b L_0036afe8
}
}
