// util::MakeReductionImagePath slot 3: builds a reduced (downscaled)
// copy of the source surface through CTRGL: render target + viewport,
// full-screen quad and the reduction shader.
//
// Retail span 0x003412fc..0x00341624 (808 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util22MakeReductionImagePath8ExecuteEPv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00352b44
    IMPORT func_00352b50
    IMPORT func_00352e74
    IMPORT func_00354554
    IMPORT func_00354b08
    IMPORT func_00354c24
    IMPORT func_00354c40
    IMPORT func_00354dcc
    IMPORT func_00354e18
    IMPORT func_00354e5c
    IMPORT func_00354e70
    IMPORT func_00354e94
    IMPORT func_00354f4c
    IMPORT func_00357718
    IMPORT func_00357758
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #84
    ldr r0, [r0, #312]
    cmp r0, #0
    bne L_00341330
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00341330
    ldr r0, [r4, #308]
    cmp r0, #0
    beq L_00341604
    ldr r0, [r4, #312]
    ldr fp, [pc, #712]
    mov r1, #0
    ldr r2, [r0, #40]
    ldr r0, [fp]
    bl func_00352b50
    ldr r0, [fp]
    mov r1, #0
    bl func_00352b44
    nop
    nop
    bl func_00354b08
    str r0, [sp, #60]
    nop
    bl func_00354e18
    str r0, [sp, #48]
    nop
    bl func_00354e5c
    mov sl, r0
    ldr r0, [fp]
    mov r8, #1
    str r8, [r0, #12]
    bl func_003522dc
    nop
    nop
    bl func_00354c40
    ldr r0, [fp]
    ldr r6, [r4, #12]
    mov r9, #0
    vldr s16, [r4, #16]
    ldr r0, [r0, #12]
    mov r7, r9
    cmp r0, #0
    bne L_003413d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003413d8
    vstr s16, [sp]
    ldr r0, [fp]
    mov r3, r6
    mov r2, r7
    mov r1, r9
    bl func_00352434
    ldr r0, [fp]
    ldr r9, [r4, #12]
    mov r6, #0
    vldr s16, [r4, #16]
    ldr r0, [r0, #12]
    mov r7, r6
    cmp r0, #0
    bne L_00341424
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00341424
    vstr s16, [sp]
    ldr r0, [fp]
    mov r3, r9
    mov r2, r7
    mov r1, r6
    bl func_0035237c
    ldrd r0, [r4, #12]
    nop
    bl func_00354dcc
    vldr s16, [pc, #452]
    vldr s17, [pc, #452]
    vstr s16, [sp, #64]
    vstr s16, [sp, #68]
    add r0, sp, #72
    add r6, sp, #64
    vstmia r0, {s16-s17}
    mov r7, #0
    ldr r0, [fp]
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_0034148c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0034148c
    ldr r0, [fp]
    mov r2, r6
    mov r1, r7
    bl func_00352e74
    mov r6, #0
    ldr r1, [pc, #372]
    mov r3, #2
    mov r2, #1
    add r0, sp, #38
    strb r6, [sp, #12]
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #352]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #332]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    ldr r1, [pc, #312]
    mov r3, #2
    mov r2, #1
    add r0, r0, #2
    blx __aeabi_vec_ctor_nocookie_nodtor
    strb r6, [r0, #-32]
    str r8, [r0, #-28]
    str r6, [r0, #-20]
    mov r1, #255
    str r8, [r0, #-24]
    strb r1, [r0, #-16]
    str r6, [r0, #-12]
    strb r6, [r0, #-8]
    strb r1, [r0, #-7]
    mov r1, #6
    strb r1, [r0, #-6]
    strb r6, [r0, #-4]
    strb r6, [r0, #-2]
    strb r6, [r0]
    strb r1, [r0, #-5]
    strb r6, [r0, #-3]
    strb r6, [r0, #-1]
    strb r6, [r0, #1]
    add r0, sp, #12
    str r6, [sp, #20]
    str r6, [sp, #16]
    bl func_00354f4c
    mov r0, #15
    mov r3, r8
    str r0, [sp, #8]
    mov r2, r3
    mov r1, r6
    mov r0, #0
    strb r6, [sp, #4]
    strb r6, [sp]
    bl func_00354e94
    vmov.f32 s0, s17
    nop
    bl func_00354e70
    ldr r0, [r4, #308]
    nop
    bl func_00354c24
    add r4, r4, #12
    vmov.f32 s7, s17
    vldmia r4, {s0-s1}
    vmov.f32 s6, s17
    vcvt.f32.u32 s2, s0
    vmov.f32 s0, s16
    vcvt.f32.u32 s3, s1
    vmov.f32 s5, s0
    vmov.f32 s4, s0
    vmov.f32 s1, s0
    bl func_00357718
    nop
    nop
    bl func_00357758
    ldr r0, [fp]
    nop
    bl func_00354554
    ldr r0, [fp]
    mov r1, #0
    str r6, [r0, #12]
    ldr r2, [r5, #112]
    bl func_00352b50
    ldr r1, [r5, #116]
    ldr r0, [fp]
    bl func_00352b44
    ldr r0, [sp, #60]
    nop
    bl func_00354c24
    ldr r0, [sp, #48]
    mov r1, sl
    bl func_00354dcc
L_00341604
    add sp, sp, #84
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    rsbeq r3, sl, r8, asr r9
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x0034fbb0
    DCD 0x00357d98
}
}
