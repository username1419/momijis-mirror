// Field::MoveModel::FieldMoveModel primary vtable slot 0x60: position correction
// (reads and rewrites the model position over several sub-steps).
// C++ equivalent: void Field::MoveModel::FieldMoveModel::CorrectPosition()

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel15CorrectPositionEv()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_0010f99c
    IMPORT func_00429c50
    IMPORT func_004b045c
    IMPORT func_004b7194
    IMPORT func_004c1acc
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8-d10}
    sub sp, sp, #132
    ldr r0, [r0, #776]
    cmp r0, #0
    beq L_003aa158
    ldr r0, [r4, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    beq L_003aa158
    ldr r0, [r4, #248]
    bl func_004c1acc
    add r1, r4, #972
    vldmia r0, {s3-s5}
    vldr s2, [r4, #968]
    ldr r0, [r4, #784]
    vldmia r1, {s0-s1}
    vsub.f32 s2, s2, s3
    cmp r0, #0
    vsub.f32 s0, s0, s4
    vsub.f32 s1, s1, s5
    beq L_003a9d34
    vmul.f32 s3, s2, s2
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s1, s1
    vsqrt.f32 s4, s3
    vmov r0, s4
    cmp r0, #872415232
    ble L_003aa158
L_003a9d34
    ldr r0, [r4, #772]
    cmp r0, #0
    beq L_003a9d5c
    vmul.f32 s2, s2, s2
    vmla.f32 s2, s0, s0
    vmla.f32 s2, s1, s1
    vsqrt.f32 s0, s2
    vmov r0, s0
    cmp r0, #872415232
    ble L_003aa158
L_003a9d5c
    ldr r0, [r4, #248]
    vldr s17, [pc, #944]
    bl func_004c1acc
    vldmia r0, {s0-s2}
    vldr s16, [pc, #936]
    ldr r0, [r4, #248]
    vadd.f32 s19, s1, s17
    vadd.f32 s18, s0, s16
    vadd.f32 s20, s2, s16
    bl func_004c1acc
    vldr s0, [r0, #8]
    add r5, r4, #1024
    vldmia r0, {s1-s2}
    vsub.f32 s0, s0, s16
    vstr s16, [sp, #124]
    add r0, sp, #80
    vsub.f32 s1, s1, s16
    vsub.f32 s2, s2, s17
    vldr s17, [pc, #884]
    mov r7, #0
    add r5, r5, #4
    vstr s0, [sp, #88]
    vstr s16, [sp, #92]
    vstmia r0, {s1-s2}
    add r0, sp, #112
    vstmia r0, {s18-s20}
    ldr r0, [r4, #784]
    cmp r0, #0
    beq L_003a9eb8
    ldr r0, [r4, #780]
    cmp r0, #0
    bne L_003a9eb8
    ldr r1, [pc, #832]
    mov r0, sp
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    add r0, r0, #48
    add r3, sp, #80
    vstr s16, [r0]
    vstr s16, [r0, #4]
    add r0, r0, #8
    add r2, sp, #112
    vstmia r0, {s16-s17}
    add r0, sp, #104
    vstr s16, [sp, #96]
    vstr s16, [sp, #100]
    vstmia r0, {s16-s17}
    ldr r0, [r4, #980]
    str r0, [sp]
    ldr r0, [r4, #984]
    str r0, [sp, #4]
    ldr r0, [r4, #988]
    str r0, [sp, #8]
    ldr r0, [r4, #992]
    str r0, [sp, #12]
    ldr r0, [r4, #996]
    str r0, [sp, #16]
    ldr r0, [r4, #1000]
    str r0, [sp, #20]
    ldr r0, [r4, #1004]
    str r0, [sp, #24]
    ldr r0, [r4, #1008]
    str r0, [sp, #28]
    ldr r1, [r4, #1012]
    str r1, [sp, #32]
    ldr r1, [r4, #1016]
    str r1, [sp, #36]
    ldr r1, [r4, #1020]
    str r1, [sp, #40]
    ldr r0, [r4, #1024]
    add r1, sp, #96
    str r0, [sp, #44]
    ldr r0, [r5]
    str r0, [sp, #48]
    ldr r0, [r5, #4]
    str r0, [sp, #52]
    ldr r0, [r5, #8]
    str r0, [sp, #56]
    ldr r0, [r5, #12]
    str r0, [sp, #60]
    mov r0, sp
    bl func_004b045c
    cmp r0, #0
    ldrne r0, [sp, #100]
    strne r0, [r4, #800]
    bne L_003aa110
L_003a9eb8
    ldr r6, [pc, #616]
    add r1, r4, #808
    vldr s0, [pc, #612]
    str r6, [r4, #788]
    str r7, [r4, #784]
    vstr s16, [r4, #800]
    add r0, r4, #1012
    vstmia r1, {s16-s17}
    add r1, r5, #8
    vstr s16, [r4, #816]
    str r7, [r4, #772]
    vstmia r5, {s16-s17}
    vstmia r1, {s16-s17}
    vstr s0, [r4, #980]
    vstr s0, [r4, #984]
    vstr s0, [r4, #988]
    vstr s17, [r4, #992]
    vstr s0, [r4, #996]
    vstr s0, [r4, #1000]
    vstr s0, [r4, #1004]
    vstr s17, [r4, #1008]
    vstr s0, [r4, #1012]
    vstr s0, [r4, #1016]
    vstr s0, [r4, #1020]
    vstr s17, [r0, #12]
    ldr r0, [r4, #936]
    cmp r0, #0
    beq L_003aa110
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    add r0, sp, #12
    add r3, sp, #4
    vstmia r0, {s16-s17}
    add r2, sp, #80
    ldr r0, [r4, #936]
    add r1, sp, #112
    bl func_0010f99c
    cmp r0, #0
    mov r7, #1
    streq r7, [r4, #772]
    beq L_003aa110
    ldr r0, [r4, #780]
    cmp r0, #0
    beq L_003a9fa4
    ldr r0, [r4, #248]
    bl func_004c1acc
    ldr r1, [r0]
    vldr s1, [pc, #436]
    str r1, [sp, #56]
    ldr r1, [r0, #4]
    str r1, [sp, #60]
    ldr r0, [r0, #8]
    add r1, sp, #56
    str r0, [sp, #64]
    vldr s0, [sp, #8]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #60]
    ldr r0, [r4, #248]
    bl func_00429c50
L_003a9fa4
    str r7, [r4, #784]
    ldr r0, [sp, #8]
    str r0, [r4, #800]
    ldr r1, [sp, #20]
    ldr r2, [r1]
    str r2, [r4, #980]
    ldr r2, [r1, #4]
    str r2, [r4, #984]
    ldr r2, [r1, #8]
    str r2, [r4, #988]
    ldr r1, [r1, #12]
    str r1, [r4, #992]
    ldr r1, [sp, #20]
    ldr r2, [r1, #16]
    str r2, [r4, #996]
    ldr r2, [r1, #20]
    str r2, [r4, #1000]
    ldr r2, [r1, #24]
    str r2, [r4, #1004]
    ldr r1, [r1, #28]
    str r1, [r4, #1008]
    ldr r1, [sp, #20]
    ldr r2, [r1, #32]
    str r2, [r4, #1012]
    ldr r2, [r1, #36]
    str r2, [r4, #1016]
    ldr r2, [r1, #40]
    str r2, [r4, #1020]
    ldr r1, [r1, #44]
    str r1, [r4, #1024]
    ldr r0, [sp, #20]
    ldr r1, [r0, #48]
    str r1, [r5]
    ldr r1, [r0, #52]
    str r1, [r5, #4]
    ldr r1, [r0, #56]
    str r1, [r5, #8]
    ldr r0, [r0, #60]
    str r0, [r5, #12]
    ldr r0, [sp, #20]
    ldr r0, [r0, #64]
    cmn r0, #1
    moveq r0, r6
    strne r0, [r4, #796]
    str r0, [r4, #788]
    ldr r0, [sp, #20]
    mov r2, r0
    add r1, r0, #16
    add r0, sp, #24
    bl func_004b7194
    ldr r0, [sp, #20]
    mov r2, r0
    add r1, r0, #32
    add r0, sp, #40
    bl func_004b7194
    add r1, sp, #24
    vldr s7, [sp, #48]
    vldr s6, [sp, #32]
    vldr s5, [sp, #40]
    vldr s8, [sp, #44]
    vldmia r1, {s3-s4}
    vmul.f32 s0, s6, s5
    vmul.f32 s2, s3, s8
    vmul.f32 s1, s4, s7
    vmls.f32 s0, s7, s3
    vmls.f32 s2, s5, s4
    vmls.f32 s1, s8, s6
    vmul.f32 s3, s1, s1
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s2, s2
    vsqrt.f32 s5, s3
    vdiv.f32 s4, s17, s5
    vmul.f32 s3, s1, s4
    vmul.f32 s1, s0, s4
    vmul.f32 s0, s2, s4
    vstr s3, [r4, #808]
    vstr s1, [r4, #812]
    vstr s0, [r4, #816]
    vldr s0, [r4, #812]
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bcs L_003aa110
    add r0, r4, #808
    vldr s0, [pc, #60]
    vldr s1, [r4, #816]
    vldmia r0, {s2-s3}
    vmul.f32 s2, s2, s0
    vmul.f32 s3, s3, s0
    vmul.f32 s0, s1, s0
    vstr s0, [r4, #816]
    vstmia r0, {s2-s3}
L_003aa110
    add r5, r4, #968
    b L_003aa138
    ; literal pool (0x003aa118..0x003aa137)
    DCD 0x49742400      ; 1000000.0f
    DCD 0x00000000      ; 0.0f
    DCD 0x3f800000      ; 1.0f
    DCD 0x00361914      ; integer constant
    DCD 0x0000ffff      ; 0xffff
    DCD 0x47c35000      ; 100000.0f
    DCD 0x40800000      ; 4.0f
    DCD 0xbf800000      ; -1.0f
L_003aa138
    ldr r0, [r4, #248]
    bl func_004c1acc
    ldr r1, [r0]
    str r1, [r5]
    ldr r1, [r0, #4]
    str r1, [r5, #4]
    ldr r0, [r0, #8]
    str r0, [r5, #8]
L_003aa158
    add sp, sp, #132
    vpop {d8-d10}
    pop {r4, r5, r6, r7, pc}
}
}
