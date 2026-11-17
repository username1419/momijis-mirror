// Field::MoveModel::FieldMoveModel primary vtable slot 0x5c: move-code driven
// animation update - advances the animation of the move code, reads joint/matrix
// state of the model and applies the resulting position.
// C++ equivalent: void Field::MoveModel::FieldMoveModel::vfunc_23()

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel8vfunc_23Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0010f344
    IMPORT func_0010f34c
    IMPORT func_0010f9a4
    IMPORT func_003a8518
    IMPORT func_003ae990
    IMPORT func_0042a070
    IMPORT func_004c1acc
    IMPORT func_004c1b1c
    IMPORT func_004c1e08
    IMPORT func_004c1e8c
    IMPORT func_004c1ec0
    IMPORT func_004d27e8
    IMPORT func_004d2f08
    IMPORT func_004d43fc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8-d14}
    sub sp, sp, #212
    ldr r0, [r0, #208]
    cmp r0, #0
    cmpne r0, #1
    bne L_003aa7ec
    ldr r0, [r5, #1176]
    cmp r0, #0
    blne func_0010f9a4
    ldr r0, [r5, #788]
    bl func_003a8518
    cmp r0, #0
    mov sl, #0
    beq L_003aa3b0
    ldr r0, [r5, #208]
    cmp r0, #1
    bne L_003aa3b0
    ldrb r4, [r5, #44]
    mov r0, r4
    bl func_003ae990
    cmp r0, #0
    bne L_003aa354
    cmp r4, #0
    beq L_003aa354
    cmp r4, #4
    cmpne r4, #8
    bne L_003aa3b0
L_003aa354
    ldr r0, [r5, #1180]
    cmp r0, #0
    bne L_003aa3b0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    mov r1, #4
    stm sp, {r1, sl}
    mov r3, #0
    ldr r0, [r0, #216]
    mov r2, r5
    mov r1, #63
    bl func_0010f344
    str r0, [r5, #1180]
    ldr r1, [r5, #216]
    cmp r1, #0
    ldreq r1, [r5, #224]
    cmpeq r1, #0
    beq L_003aa3b0
    cmp r0, #0
    beq L_003aa3b0
    cmp r4, #4
    cmpne r4, #8
    ; bleq to the veneer at 0x0010f9ac
    DCD 0x0bf5957e
L_003aa3b0
    ldr r0, [r5, #108]
    vldr s25, [pc, #912]
    vldr s19, [pc, #912]
    cmp r0, #72
    ldreq r0, [r5, #256]
    cmpeq r0, #88
    bne L_003aa608
    ldr r0, [r5, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1e08
    ldr r0, [pc, #880]
    add fp, sp, #100
    vcvt.s32.f32 s0, s0
    vmov.f32 s17, s25
    ldm r0, {r1, r2, r3, r4, r7, r8, r9, ip}
    vmov.f32 s16, s19
    vldr s27, [pc, #860]
    vldr s26, [pc, #860]
    stm fp, {r1, r2, r3, r4, r7, r8, r9, ip}
    add r1, r0, #32
    add r7, sp, #132
    add fp, sp, #8
    vmov r6, s0
    ldm r1, {r1, r2, r3, r4, ip}
    stm r7, {r1, r2, r3, r4, ip}
    add r1, r0, #52
    ldm r1, {r1, r2, r3, r4, r7, r8, r9, ip}
    stm fp, {r1, r2, r3, r4, r7, r8, r9, ip}
    add r1, r0, #84
    mov r4, #0
    ldr r0, [r0, #100]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #56]
    add r0, sp, #40
    stm r0, {r1, r2, r3, ip}
L_003aa440
    ldr r0, [fp, r4, lsl #2]
    cmp r0, r6
    beq L_003aa45c
    add r1, sp, #100
    ldr r1, [r1, r4, lsl #2]
    cmp r1, r6
    bne L_003aa5fc
L_003aa45c
    cmp r0, r6
    ldr r0, [r5, #248]
    movne r8, #1
    moveq r8, #0
    beq L_003aa484
    add r1, pc, #744
    bl func_004c1b1c
    mov r7, r0
    DCD 0xe320f000
    b L_003aa490
L_003aa484
    add r1, pc, #732
    bl func_004c1b1c
    mov r7, r0
L_003aa490
    cmn r7, #1
    beq L_003aa5fc
    ldr r0, [r5, #788]
    cmp r0, #6
    bne L_003aa5fc
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    mov r1, #4
    stm sp, {r1, sl}
    mov r3, #0
    ldr r0, [r0, #216]
    mov r2, r5
    mov r1, #44
    bl func_0010f344
    movs r9, r0
    DCD 0xe320f000
    beq L_003aa5fc
    ldr r0, [r5, #248]
    mov r1, r7
    bl func_004c1e8c
    vldr s24, [r0, #12]
    vldr s23, [r0, #44]
    ldr r0, [r5, #248]
    bl func_0042a070
    vldr s1, [r0, #28]
    vldr s0, [r0, #12]
    vldr s2, [r0, #44]
    add r0, sp, #152
    vmov.f32 s22, s1
    vstmia r0, {s0-s2}
    mov r1, r7
    ldr r0, [r5, #248]
    bl func_004c1e8c
    vldr s2, [r0]
    vldr s0, [r0, #32]
    add r0, sp, #156
    vmul.f32 s1, s2, s2
    vmla.f32 s1, s16, s16
    vmla.f32 s1, s0, s0
    vsqrt.f32 s3, s1
    vdiv.f32 s1, s17, s3
    vmul.f32 s18, s2, s1
    vmul.f32 s21, s0, s1
    vmul.f32 s20, s16, s1
    vstr s18, [sp, #152]
    vmul.f32 s0, s16, s18
    vstmia r0, {s20-s21}
    vmla.f32 s0, s16, s20
    vmla.f32 s0, s17, s21
    bl func_004d27e8
    vmul.f32 s1, s17, s18
    vmla.f32 s1, s16, s20
    vmla.f32 s1, s16, s21
    vcmpe.f32 s16, s1
    vmrs APSR_nzcv, fpscr
    vmov.f32 s20, s16
    vneggt.f32 s0, s0
    vmov.f32 s28, s0
    bl func_004d43fc
    vmov.f32 s18, s0
    vmov.f32 s0, s28
    bl func_004d2f08
    vmul.f32 s0, s0, s27
    vadd.f32 s1, s0, s17
    vcmpe.f32 s1, s20
    vmrs APSR_nzcv, fpscr
    blt L_003aa5b0
    vadd.f32 s0, s1, s17
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s18, s1
    vmul.f32 s1, s1, s26
    b L_003aa5c0
L_003aa5b0
    vsub.f32 s1, s27, s0
    vsqrt.f32 s0, s1
    vdiv.f32 s1, s18, s0
    vmul.f32 s0, s0, s26
L_003aa5c0
    vmov.f32 s2, s20
    vstr s24, [sp, #152]
    add r0, sp, #156
    cmp r8, #0
    add r2, sp, #152
    vstr s2, [sp, #176]
    add r3, sp, #176
    moveq r1, #1
    vstr s0, [sp, #180]
    vstr s20, [sp, #184]
    vstr s1, [sp, #188]
    movne r1, #0
    vstmia r0, {s22-s23}
    mov r0, r9
    ; bl to the veneer at 0x0010f9b4
    DCD 0xebf594ed
L_003aa5fc
    add r4, r4, #1
    cmp r4, #13
    bcc L_003aa440
L_003aa608
    ldr r0, [r5, #256]
    cmp r0, #1
    cmpne r0, #2
    beq L_003aa624
    cmp r0, #107
    cmpne r0, #106
    bne L_003aa7ec
L_003aa624
    ldr r0, [r5, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1e08
    vcvt.u32.f32 s0, s0
    ldr r0, [r5, #248]
    mov r2, #31
    mov r1, #0
    vmov r4, s0
    bl func_004c1ec0
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    sub r1, r0, #1
    cmp r4, r1
    lsr r0, r0, #1
    cmpne r4, r0
    bne L_003aa7ec
    cmp r4, r1
    ldr r0, [r5, #248]
    movne r4, #1
    moveq r4, #0
    addne r1, pc, #224
    addeq r1, pc, #228
    bl func_004c1b1c
    cmn r0, #1
    DCD 0xe320f000
    beq L_003aa7ec
    ldr r2, [r5, #248]
    mov r1, r0
    mov r0, r2
    bl func_004c1e8c
    vldr s16, [r0, #12]
    vldr s18, [r0, #44]
    ldr r0, [r5, #248]
    bl func_0042a070
    vldr s0, [r0, #12]
    vldr s1, [r0, #44]
    ldr r0, [r5, #788]
    vsub.f32 s17, s16, s0
    vsub.f32 s16, s18, s1
    cmp r0, #6
    cmpne r0, #25
    cmpne r0, #26
    bne L_003aa728
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    mov r1, #4
    stm sp, {r1, sl}
    mov r3, #0
    ldr r0, [r0, #216]
    mov r2, r5
    mov r1, #44
    bl func_0010f344
    cmp r0, #0
    DCD 0xe320f000
    beq L_003aa728
    vmov.f32 s0, s19
    cmp r4, #0
    vstr s17, [sp, #24]
    add r2, sp, #24
    moveq r1, #1
    vstr s0, [sp, #28]
    vstr s16, [sp, #32]
    movne r1, #0
    ; bl to the veneer at 0x0010f9bc
    DCD 0xebf594a4
L_003aa728
    ldr r0, [r5, #788]
    cmp r0, #7
    bne L_003aa7ec
    vmov.f32 s18, s19
    add r4, sp, #24
    vstr s18, [sp, #24]
    vstr s18, [sp, #28]
    vstr s18, [sp, #32]
    b L_003aa770
    ; literal pool
    DCD 0x3f800000
    DCD 0x00000000
    DCD 0x005c86dc      ; data address
    DCD 0x40000000      ; 2f
    DCD 0x3f000000
    DCD 0x6f6f464c      ; "LFoo"
    DCD 0x00000074      ; "t" -> "LFoot"
    DCD 0x6f6f4652      ; "RFoo"
    DCD 0x00000074      ; "t" -> "RFoot"
L_003aa770
    ldr r0, [r5, #248]
    bl func_004c1acc
    mov r5, r0
    DCD 0xe320f000
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    mov r1, #4
    str r4, [sp, #8]
    vmov.f32 s0, s25
    stm sp, {r1, sl}
    ldr r0, [r0, #216]
    mov r3, #0
    mov r2, r5
    mov r1, #42
    bl func_0010f34c
    cmp r0, #0
    DCD 0xe320f000
    beq L_003aa7ec
    vadd.f32 s2, s17, s18
    vldr s0, [pc, #52]
    vadd.f32 s1, s16, s18
    vstr s18, [sp, #36]
    vadd.f32 s0, s19, s0
    vstr s18, [sp, #40]
    vstr s18, [sp, #44]
    add r3, sp, #52
    add r2, sp, #36
    vstr s2, [sp, #48]
    add r1, sp, #48
    vstmia r3, {s0-s1}
    ; bl to the veneer at 0x0010f9c4
    DCD 0xebf59475
L_003aa7ec
    add sp, sp, #212
    vpop {d8-d14}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x41a00000      ; 20f
}
}
