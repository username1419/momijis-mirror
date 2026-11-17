// gfl2::animation::SpringJointFunction::vfunc_2 @ 0x003701d4 (retail span
// 0x003701d4..0x00370744, 1392 bytes).
// Evaluates one frame of a spring-damper joint chain: it reads the joint's current
// and rest transforms and its spring constants from the model node, matches the
// node by dynamic type, integrates the spring state, builds the rotation between
// the two orientations and writes the resulting scale and translation back into
// the node. The second argument decides whether the integration step runs.
//
// Image symbol: _ZN4gfl29animation19SpringJointFunction7vfunc_2Ev
//
// Lane: the body constructs two three-element, 16-byte-per-element arrays by
// hand-calling `__aeabi_vec_ctor_nocookie_nodtor` with the raw element constructor
// 0x00361914 in r1 (no source form reaches that helper's argument shape,
// notes/source_style.md §6), keeps the model singleton address 0x006a3848 in the
// in-span literal pool, and schedules about three hundred VFP instructions over a
// fixed s0..s29 assignment. It also reads r1 while the pin spells the slot `Ev`, so
// the parameter list cannot be expressed without renaming the symbol
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
extern "C"
{
__asm void _ZN4gfl29animation19SpringJointFunction7vfunc_2Ev()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_0032ba34
    IMPORT func_004d27e8
    IMPORT func_004d2f08
    IMPORT func_004d43fc
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r8, r1
    vpush {d8-d14}
    sub sp, sp, #100
    ldr r6, [r0, #8]
    ldr r0, [pc, #1104]
    ldr r7, [r6, #12]
    ldr r5, [r0]
    ldr r0, [r7, #8]
    ldr r1, [r0, #8]
    add r0, r7, #8
    blx r1
    cmp r0, #0
    mov r9, #0
    beq L_0037022c
L_00370214
    ldr r1, [r0]
    cmp r5, r1
    beq L_00370230
    ldr r0, [r0, #4]
    cmp r0, #0
    bne L_00370214
L_0037022c
    mov r7, #0
L_00370230
    ldr r1, [pc, #1040]
    mov r5, r7
    add r0, sp, #48
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [r6, #72]
    vldr s28, [pc, #1016]
    str r1, [r0]
    ldr r1, [r6, #76]
    str r1, [r0, #4]
    ldr r1, [r6, #80]
    str r1, [r0, #8]
    ldr r1, [r6, #84]
    str r1, [r0, #12]
    ldr r2, [r6, #88]
    str r2, [r0, #16]
    ldr r2, [r6, #92]
    str r2, [r0, #20]
    ldr r2, [r6, #96]
    str r2, [r0, #24]
    ldr r2, [r6, #100]
    str r2, [r0, #28]
    ldr r1, [r6, #104]
    str r1, [r0, #32]
    ldr r1, [r6, #108]
    str r1, [r0, #36]
    ldr r1, [r6, #112]
    str r1, [r0, #40]
    ldr r1, [r6, #116]
    str r1, [r0, #44]
    ldr r1, [r4, #52]
    sub r0, r8, #1
    orrs r0, r0, r1
    beq L_003702e0
    str r9, [r4, #52]
    vstr s28, [r4, #68]
    vstr s28, [r4, #72]
    vstr s28, [r4, #76]
    ldr r0, [sp, #60]
    ldr r2, [sp, #76]
    ldr r3, [sp, #92]
    add r1, r4, #56
    stm r1, {r0, r2, r3}
L_003702e0
    add r0, r4, #60
    vldr s1, [sp, #60]
    vldr s2, [r4, #56]
    vldr s3, [sp, #76]
    vldr s0, [sp, #92]
    vsub.f32 s2, s1, s2
    vldmia r0, {s4-s5}
    ldr r1, [pc, #844]
    vsub.f32 s1, s3, s4
    vsub.f32 s0, s0, s5
    vldr s5, [r4, #36]
    vmul.f32 s4, s2, s2
    vadd.f32 s2, s2, s5
    vmla.f32 s4, s1, s1
    vmla.f32 s4, s0, s0
    vsqrt.f32 s3, s4
    vldr s4, [r4, #40]
    vadd.f32 s1, s1, s4
    vmov r0, s3
    vldr s3, [r4, #44]
    cmp r0, r1
    vadd.f32 s4, s0, s3
    vldr s0, [r4, #48]
    movlt r7, #1
    movge r7, #0
    cmp r8, #0
    vadd.f32 s1, s1, s0
    vldr s0, [r4, #20]
    vmul.f32 s4, s4, s0
    vmul.f32 s3, s1, s0
    vmul.f32 s1, s2, s0
    vldr s0, [r4, #28]
    vsub.f32 s5, s3, s0
    vldr s3, [r4, #24]
    vdiv.f32 s0, s1, s3
    vdiv.f32 s2, s5, s3
    vdiv.f32 s1, s4, s3
    beq L_003703f4
    vldr s3, [r4, #68]
    vadd.f32 s0, s3, s0
    vstr s0, [r4, #68]
    vldr s0, [r4, #72]
    vadd.f32 s0, s0, s2
    vstr s0, [r4, #72]
    vldr s0, [r4, #76]
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #76]
    vldr s1, [r4, #68]
    vldr s0, [r4, #16]
    vmul.f32 s1, s1, s0
    vstr s1, [r4, #68]
    vldr s1, [r4, #72]
    vmul.f32 s1, s1, s0
    vstr s1, [r4, #72]
    vldr s1, [r4, #76]
    vmul.f32 s0, s1, s0
    vstr s0, [r4, #76]
    vldr s1, [r4, #68]
    vldr s0, [r4, #56]
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #56]
    vldr s0, [r4, #60]
    vldr s1, [r4, #72]
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #60]
    vldr s1, [r4, #76]
    vldr s0, [r4, #64]
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #64]
L_003703f4
    add r1, r5, #88
    vldr s5, [r5, #76]
    vldr s6, [r5, #96]
    vldr s2, [r5, #72]
    vldr s1, [r5, #80]
    vmul.f32 s10, s5, s6
    vldmia r1, {s3-s4}
    add r1, r5, #104
    vldr s29, [pc, #568]
    vldr s7, [r5, #84]
    vldr s8, [r5, #100]
    vldr s9, [r5, #116]
    mov r0, sp
    vldmia r1, {s11-s13}
    mov r3, #3
    vmov.f32 s17, s10
    vmls.f32 s10, s4, s1
    ldr r1, [pc, #520]
    vmul.f32 s15, s4, s13
    vmul.f32 s14, s5, s13
    mov r2, #16
    vmls.f32 s17, s4, s1
    vmls.f32 s15, s12, s6
    vmov.f32 s0, s14
    vmls.f32 s14, s12, s1
    vmls.f32 s0, s12, s1
    vmul.f32 s16, s15, s2
    vmls.f32 s16, s3, s0
    vmla.f32 s16, s11, s17
    vmul.f32 s17, s3, s13
    vdiv.f32 s0, s29, s16
    vmul.f32 s16, s3, s12
    vmls.f32 s17, s11, s6
    vmul.f32 s20, s15, s0
    vmul.f32 s15, s2, s13
    vmul.f32 s13, s2, s12
    vnmul.f32 s21, s0, s14
    vmul.f32 s25, s10, s0
    vmls.f32 s16, s11, s4
    vnmul.f32 s19, s0, s17
    vmls.f32 s15, s11, s1
    vmls.f32 s13, s11, s5
    vmul.f32 s11, s2, s4
    vmul.f32 s2, s2, s6
    vmul.f32 s16, s16, s0
    vmul.f32 s23, s15, s0
    vnmul.f32 s17, s0, s13
    vmls.f32 s11, s3, s5
    vmls.f32 s2, s3, s1
    vmul.f32 s18, s11, s0
    vnmul.f32 s24, s0, s2
    vmul.f32 s0, s20, s7
    vmla.f32 s0, s8, s21
    vmla.f32 s0, s9, s25
    vneg.f32 s27, s0
    vmul.f32 s0, s19, s7
    vmla.f32 s0, s8, s23
    vmla.f32 s0, s9, s24
    vneg.f32 s22, s0
    vmul.f32 s0, s16, s7
    vmla.f32 s0, s8, s17
    vmla.f32 s0, s9, s18
    vneg.f32 s26, s0
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s25, [r0, #8]
    vstr s27, [r0, #12]
    vstr s19, [r0, #16]
    add r2, r0, #20
    vstmia r0, {s20-s21}
    vstmia r2, {s23-s24}
    vstr s22, [r0, #28]
    add r0, r0, #32
    vstr s26, [r0, #12]
    vstmia r0, {s16-s18}
    vldr s1, [sp, #12]
    vldr s2, [sp]
    vldr s0, [r4, #56]
    vldr s4, [r4, #60]
    vldr s5, [sp, #8]
    vmla.f32 s1, s2, s0
    vldr s2, [sp, #4]
    vldr s6, [sp, #24]
    vmul.f32 s3, s2, s4
    vldr s2, [r4, #64]
    vmla.f32 s3, s5, s2
    vldr s5, [sp, #16]
    vadd.f32 s3, s1, s3
    vldr s1, [sp, #28]
    vmla.f32 s1, s5, s0
    vldr s5, [sp, #20]
    vmul.f32 s5, s5, s4
    vmla.f32 s5, s6, s2
    vldr s6, [sp, #32]
    vadd.f32 s1, s1, s5
    vldr s5, [sp, #44]
    vmla.f32 s5, s6, s0
    vldr s0, [sp, #36]
    vmul.f32 s0, s0, s4
    vldr s4, [sp, #40]
    vmla.f32 s0, s4, s2
    vmul.f32 s2, s3, s3
    vadd.f32 s0, s5, s0
    vmla.f32 s2, s1, s1
    vmla.f32 s2, s0, s0
    vsqrt.f32 s4, s2
    vdiv.f32 s2, s29, s4
    vmul.f32 s16, s3, s2
    vmul.f32 s18, s0, s2
    vmul.f32 s17, s1, s2
    vmul.f32 s0, s29, s16
    vmla.f32 s0, s28, s17
    vmla.f32 s0, s28, s18
    bl func_004d27e8
    ldr r0, [pc, #152]
    vmov r1, s0
    cmp r1, r0
    blt L_00370634
    vmov.f32 s4, s28
    vmov.f32 s5, s28
    vmov.f32 s6, s29
    vmul.f32 s2, s4, s18
    vmul.f32 s1, s5, s16
    vmul.f32 s3, s6, s17
    vmls.f32 s2, s17, s5
    vmls.f32 s1, s18, s6
    vmls.f32 s3, s16, s4
    vmul.f32 s5, s2, s2
    vmla.f32 s5, s1, s1
    vmla.f32 s5, s3, s3
    vsqrt.f32 s4, s5
    vmov r1, s4
    cmp r0, r1
    bgt L_00370634
    ldr r0, [r4, #32]
    cmp r0, #0
    vdiv.f32 s17, s1, s4
    vdiv.f32 s16, s2, s4
    vdiv.f32 s18, s3, s4
    beq L_00370680
    vabs.f32 s1, s17
    ldr r1, [pc, #48]
    vmov r0, s1
    cmp r0, r1
    bgt L_00370660
L_00370634
    add sp, sp, #100
    mov r0, r7
    vpop {d8-d14}
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x006a3848
    DCD 0x00361914
    DCD 0x00000000
    DCD 0x3c23d70a
    DCD 0x3f800000
    DCD 0x3727c5ac
    DCD 0x358637bd
L_00370660
    vmov.f32 s1, s28
    vmla.f32 s1, s17, s17
    vmla.f32 s1, s28, s28
    vsqrt.f32 s2, s1
    vdiv.f32 s1, s29, s2
    vmul.f32 s16, s28, s1
    vmul.f32 s17, s17, s1
    vmov.f32 s18, s16
L_00370680
    vldr s1, [pc, #184]
    vmul.f32 s20, s0, s1
    vmov.f32 s0, s20
    bl func_004d2f08
    vmov.f32 s19, s0
    vmov.f32 s0, s20
    bl func_004d43fc
    vmul.f32 s4, s18, s0
    vmul.f32 s2, s16, s0
    vmul.f32 s1, s17, s0
    vmov.f32 s3, s19
    vldr s0, [r5, #68]
    add r0, r5, #56
    vldmia r0, {s9-s11}
    vmul.f32 s8, s0, s3
    vmul.f32 s7, s0, s4
    vmul.f32 s5, s0, s2
    vmul.f32 s6, s0, s1
    ldr r0, [r5, #120]
    orr r1, r0, #1
    str r1, [r5, #120]
    add r1, r5, #56
    vmls.f32 s8, s9, s2
    vmla.f32 s7, s11, s3
    vmla.f32 s5, s9, s3
    vmla.f32 s6, s10, s3
    mov r0, r5
    vmls.f32 s8, s10, s1
    vmla.f32 s7, s9, s1
    vmla.f32 s5, s10, s4
    vmla.f32 s6, s11, s2
    vmls.f32 s8, s11, s4
    vmls.f32 s7, s10, s2
    vmls.f32 s5, s11, s1
    vmls.f32 s6, s9, s4
    vstmia r1, {s5-s7}
    vstr s8, [r5, #68]
    bl func_0032ba34
    ldr r1, [r6, #84]!
    ldr r2, [r6, #16]!
    ldr r0, [r6, #16]
    str r0, [r4, #64]
    add r4, r4, #56
    mov r0, r7
    stm r4, {r1, r2}
    add sp, sp, #100
    vpop {d8-d14}
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x3f000000
}
}

