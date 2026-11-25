// App::Tool::NewPaneListPartsH::vfunc_4 -- vtable slot 0x10.
// Main per-frame item update (1.8 KB): handles the scroll animation
// and the per-row visibility/fade animation of the item panes.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH21UpdateScrollAnimationEi()
{
    IMPORT __aeabi_uidivmod
    IMPORT func_002d626c
    IMPORT func_002d64a4
    IMPORT func_002d65dc
    IMPORT func_002d7264
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r6, r1
    mov r9, #0
    vpush {d8-d11}
    ldr r0, [r0, #4]
    vldr s16, [r0, #24]
    mov r0, r4
    bl func_002d626c
    vldr s17, [pc, #888]
    cmp r6, #0
    bge L_002d5d24
    ldr r0, [r4, #4]
    vldr s1, [r4, #24]
    vldr s0, [r0, #24]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bne L_002d5a08
    ldr r1, [r4, #32]
    ldr r0, [r0, #8]
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, r1, lsl #2]
    vldr s0, [r0, #28]
    ldr r0, [r4, #4]
    vldr s1, [r0, #28]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq L_002d5d68
    vsub.f32 s0, s0, s1
    rsb r1, r6, #0
    vabs.f32 s0, s0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    cmp r1, r0
    rsbgt r6, r0, #0
L_002d5a08
    ldr r0, [r4, #4]
    ldrsh r1, [r0, #40]
    vldr s1, [r0, #36]
    vldr s21, [r0, #28]
    sub r0, r1, #1
    vmov s0, r0
    ldr r1, [r4, #32]
    mov r0, r4
    vcvt.f32.s32 s0, s0
    vmla.f32 s21, s0, s1
    bl func_002d65dc
    mov r5, r0
    ldr r0, [r4, #4]
    mov r7, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    bls L_002d60a0
L_002d5a4c
    ldr r0, [r4, #20]
    ldr r1, [r4, #4]
    cmp r7, #0
    ldrb r0, [r0, r5]
    ldr r1, [r1, #8]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    add r0, r0, #28
    vldmia r0, {s18-s20}
    bne L_002d5b5c
    vmov s0, r6
    ldr r0, [r4, #4]
    vldr s2, [r0, #28]
    vcvt.f32.s32 s0, s0
    vldr s3, [r0, #36]
    vsub.f32 s1, s2, s3
    vadd.f32 s0, s18, s0
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bhi L_002d5b50
    vsub.f32 s0, s2, s0
    vabs.f32 s0, s0
    vdiv.f32 s1, s0, s3
    vcvt.s32.f32 s0, s1
    vmov r8, s0
    cmp r8, #0
    bne L_002d5acc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d5acc
    vmov s0, r8
    vldr s1, [r4, #24]
    vcvt.f32.s32 s0, s0
    vadd.f32 s0, s16, s0
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    blt L_002d5b18
    vsub.f32 s0, s1, s16
    ldr r0, [r4, #4]
    vldr s1, [r0, #28]
    vldr s2, [r0, #36]
    vcvt.s32.f32 s0, s0
    vmov r8, s0
    vmov s0, r8
    vcvt.f32.s32 s0, s0
    vmls.f32 s1, s2, s0
    vsub.f32 s0, s1, s18
    vcvt.s32.f32 s0, s0
    vmov r6, s0
L_002d5b18
    vmov s0, r8
    ldr r1, [r4, #32]
    mov r0, r4
    vcvt.f32.s32 s0, s0
    vadd.f32 s16, s16, s0
    bl func_002d65dc
    ldr r1, [r4, #4]
    add r0, r0, r8
    ldr r1, [r1, #12]
    cmp r1, r0
    subls r0, r0, r1
    ldr r1, [r4, #20]
    ldrb r0, [r1, r0]
    str r0, [r4, #32]
L_002d5b50
    vmov s0, r6
    vcvt.f32.s32 s0, s0
    vadd.f32 s17, s18, s0
L_002d5b5c
    vmov s0, r6
    vcvt.f32.s32 s0, s0
    vadd.f32 s18, s18, s0
    vcmpe.f32 s18, s21
    vmrs APSR_nzcv, fpscr
    bhi L_002d5c20
    ldr r0, [r4, #4]
    ldr r8, [r4, #4]
    vldr s0, [r0, #12]
    vldr s1, [r0, #36]
    vcvt.f32.u32 s0, s0
    vmla.f32 s18, s1, s0
    vsub.f32 s0, s18, s17
    vabs.f32 s0, s0
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    vldr s0, [r8, #36]
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    bl __aeabi_uidivmod
    vldr s0, [r8, #24]
    ldrh r1, [r8, #16]
    vcvt.u32.f32 s0, s0
    vmov r2, s0
    add r3, r0, r2
    ldr r0, [r4, #20]
    cmp r1, r3
    ldr r1, [r8, #8]
    ldrb r0, [r0, r5]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strbls r1, [r0, #68]
    bls L_002d5c18
    orr r1, r1, #1
    add r2, r4, #4
    strb r1, [r0, #68]
    ldm r2, {r2, r8}
    ldr r1, [r4, #20]
    ldr r9, [r2, #8]
    ldr r0, [r8]
    ldrb r2, [r1, r5]
    mov r1, r9
    ldr ip, [r0]
    mov r0, r8
    blx ip
L_002d5c18
    mov r9, #1
    b L_002d5ccc
L_002d5c20
    ldr r0, [r4, #20]
    ldr r8, [r4, #4]
    ldrb r0, [r0, r5]
    ldr r1, [r8, #8]
    rsb r0, r0, r0, lsl #3
    ldr fp, [r1, r0, lsl #2]
    ldrb sl, [fp, #68]
    tst sl, #1
    bne L_002d5ccc
    vmov.f32 s0, s18
    vsub.f32 s0, s0, s17
    vabs.f32 s0, s0
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    vldr s0, [r8, #36]
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    bl __aeabi_uidivmod
    vldr s0, [r8, #24]
    mov r1, r0
    ldrh r0, [r8, #16]
    vcvt.u32.f32 s0, s0
    vmov r2, s0
    add r3, r1, r2
    cmp r0, r3
    bls L_002d5ccc
    vmov.f32 s0, s18
    vldr s1, [r8, #28]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    ble L_002d5ccc
    and r0, sl, #254
    orr r0, r0, #1
    strb r0, [fp, #68]
    ldr r0, [r4, #8]
    ldr r2, [r4, #4]
    ldr r1, [r4, #20]
    ldr ip, [r0]
    ldr r8, [r2, #8]
    ldrb r2, [r1, r5]
    ldr ip, [ip]
    mov r1, r8
    blx ip
L_002d5ccc
    ldr r1, [r4, #20]
    ldr r0, [r4, #4]
    add r7, r7, #1
    ldrb r1, [r1, r5]
    ldr r0, [r0, #8]
    add r5, r5, #1
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, r1, lsl #2]
    add r1, r0, #28
    vstmia r1, {s18-s20}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    cmp r0, r5
    subls r5, r5, r0
    cmp r0, r7
    bhi L_002d5a4c
    b L_002d6094
    DCD 0x00000000
L_002d5d24
    nop
    ble L_002d60a0
    ldr r0, [r4, #4]
    vldr s0, [r0, #24]
    vcmp.f32 s0, s17
    vmrs APSR_nzcv, fpscr
    bne L_002d5d8c
    ldr r1, [r4, #32]
    ldr r0, [r0, #8]
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, r1, lsl #2]
    vldr s0, [r0, #28]
    ldr r0, [r4, #4]
    vldr s1, [r0, #28]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bne L_002d5d74
L_002d5d68
    vldr s0, [r0, #24]
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
L_002d5d74
    vsub.f32 s0, s0, s1
    vabs.f32 s0, s0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    cmp r6, r0
    movgt r6, r0
L_002d5d8c
    ldr r0, [r4, #4]
    ldrsh r1, [r0, #42]
    vldr s1, [r0, #36]
    vldr s21, [r0, #28]
    add r0, r1, #1
    vmov s0, r0
    ldr r1, [r4, #32]
    mov r0, r4
    vcvt.f32.s32 s0, s0
    vmla.f32 s21, s0, s1
    bl func_002d65dc
    mov r5, r0
    ldr r0, [r4, #4]
    mov r7, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    vmovhi.f32 s22, s17
    bls L_002d60a0
L_002d5dd4
    ldr r0, [r4, #20]
    ldr r1, [r4, #4]
    cmp r7, #0
    ldrb r0, [r0, r5]
    ldr r1, [r1, #8]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    add r0, r0, #28
    vldmia r0, {s18-s20}
    bne L_002d5ee0
    vmov s0, r6
    ldr r0, [r4, #4]
    vldr s3, [r0, #36]
    vcvt.f32.s32 s1, s0
    vldr s0, [r0, #28]
    vadd.f32 s2, s0, s3
    vadd.f32 s1, s18, s1
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    blt L_002d5ed4
    vsub.f32 s0, s0, s1
    vabs.f32 s1, s0
    vdiv.f32 s0, s1, s3
    vcvt.s32.f32 s0, s0
    vmov r8, s0
    cmp r8, #0
    bne L_002d5e54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d5e54
    vmov s0, r8
    vcvt.f32.s32 s0, s0
    vsub.f32 s0, s16, s0
    vcmpe.f32 s0, s22
    vmrs APSR_nzcv, fpscr
    bhi L_002d5e98
    vcvt.s32.f32 s0, s16
    ldr r0, [r4, #4]
    vldr s1, [r0, #28]
    vldr s2, [r0, #36]
    vmov r8, s0
    vmov s0, r8
    vcvt.f32.s32 s0, s0
    vmla.f32 s1, s2, s0
    vsub.f32 s0, s1, s18
    vcvt.s32.f32 s0, s0
    vmov r6, s0
L_002d5e98
    vmov s0, r8
    ldr r1, [r4, #32]
    mov r0, r4
    vcvt.f32.s32 s0, s0
    vsub.f32 s16, s16, s0
    bl func_002d65dc
    subs r0, r0, r8
    nop
    bpl L_002d5ec8
    ldr r1, [r4, #4]
    ldr r1, [r1, #12]
    add r0, r0, r1
L_002d5ec8
    ldr r1, [r4, #20]
    ldrb r0, [r1, r0]
    str r0, [r4, #32]
L_002d5ed4
    vmov s0, r6
    vcvt.f32.s32 s0, s0
    vadd.f32 s17, s18, s0
L_002d5ee0
    vmov s0, r6
    vcvt.f32.s32 s0, s0
    vadd.f32 s18, s18, s0
    vcmpe.f32 s21, s18
    vmrs APSR_nzcv, fpscr
    bhi L_002d5fa4
    ldr r0, [r4, #4]
    ldr r8, [r4, #4]
    vldr s0, [r0, #12]
    vldr s1, [r0, #36]
    vcvt.f32.u32 s0, s0
    vmls.f32 s18, s1, s0
    vsub.f32 s0, s18, s17
    vabs.f32 s0, s0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    vldr s0, [r8, #36]
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    bl __aeabi_uidivmod
    vldr s0, [r8, #24]
    mov r1, r0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    sub r3, r0, r1
    ldr r0, [r4, #20]
    ldr r1, [r8, #8]
    cmp r3, #0
    ldrb r0, [r0, r5]
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strblt r1, [r0, #68]
    blt L_002d5f9c
    orr r1, r1, #1
    add r2, r4, #4
    strb r1, [r0, #68]
    ldm r2, {r2, r8}
    ldr r1, [r4, #20]
    ldr r9, [r2, #8]
    ldr r0, [r8]
    ldrb r2, [r1, r5]
    mov r1, r9
    ldr ip, [r0]
    mov r0, r8
    blx ip
L_002d5f9c
    mov r9, #1
    b L_002d6044
L_002d5fa4
    ldr r0, [r4, #20]
    ldr r8, [r4, #4]
    ldrb r0, [r0, r5]
    ldr r1, [r8, #8]
    rsb r0, r0, r0, lsl #3
    ldr fp, [r1, r0, lsl #2]
    ldrb sl, [fp, #68]
    tst sl, #1
    bne L_002d6044
    vmov.f32 s0, s18
    vsub.f32 s0, s0, s17
    vabs.f32 s0, s0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    vldr s0, [r8, #36]
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    bl __aeabi_uidivmod
    vldr s0, [r8, #24]
    vcvt.s32.f32 s0, s0
    vmov r1, s0
    subs r3, r1, r0
    bmi L_002d6044
    vmov.f32 s0, s18
    vldr s1, [r8, #28]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bcs L_002d6044
    and r0, sl, #254
    orr r0, r0, #1
    strb r0, [fp, #68]
    ldr r0, [r4, #8]
    ldr r2, [r4, #4]
    ldr r1, [r4, #20]
    ldr ip, [r0]
    ldr r8, [r2, #8]
    ldrb r2, [r1, r5]
    ldr ip, [ip]
    mov r1, r8
    blx ip
L_002d6044
    ldr r1, [r4, #20]
    ldr r0, [r4, #4]
    add r7, r7, #1
    ldrb r1, [r1, r5]
    ldr r0, [r0, #8]
    add r5, r5, #1
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, r1, lsl #2]
    add r1, r0, #28
    vstmia r1, {s18-s20}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r4, #4]
    ldr r0, [r0, #12]
    cmp r0, r5
    subls r5, r5, r0
    cmp r0, r7
    bhi L_002d5dd4
L_002d6094
    cmp r9, #0
    movne r0, r4
    blne func_002d64a4
L_002d60a0
    mov r0, r4
    bl func_002d7264
    vmov.f32 s0, s16
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
}
}
