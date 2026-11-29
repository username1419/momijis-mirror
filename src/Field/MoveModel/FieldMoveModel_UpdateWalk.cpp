// Field::MoveModel::FieldMoveModel::UpdateWalk @ 0x003a94cc (retail span
// 0x003a94cc..0x003a9c34, 1896 bytes).
// Primary vtable slot 0x4c: per-frame movement update. Reads the animation
// frame/step/walk speed of the model, integrates the position, runs the walk
// correction against the move-code state and writes the result back through
// 0x00429c50.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel10UpdateWalkEv
//
// Lane: assembly, register allocation. The body carries three hand-placed
// `mov r0,r0` barriers with `DCD 0xe320f000` ARM nops around the assert stubs, a
// hand-built `__aeabi_vec_ctor_nocookie_nodtor` call and twelve live VFP
// constants; armcc cannot emit the barriers or that register schedule from
// source (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").
//
// C++ shape:
//   void FieldMoveModel::UpdateWalk()
//   {
//       if (m_dwDelayD4 > 0) { m_dwDelayD4--; return; }
//       ... sample animation frame/step, integrate position, correct on collision,
//       publish through m_pModel ...;
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel10UpdateWalkEv()
{
    IMPORT __aeabi_uidivmod
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_0010f994
    IMPORT func_002787e4
    IMPORT func_003b54cc
    IMPORT func_00429c50
    IMPORT func_004c1acc
    IMPORT func_004c1af8
    IMPORT func_004c1c20
    IMPORT func_004c1c8c
    IMPORT func_004c1e08
    IMPORT func_004c1f54
    IMPORT func_004c1f94
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8-d11}
    sub sp, sp, #72
    ldr r0, [r0, #212]
    cmp r0, #0
    subgt r0, r0, #1
    strgt r0, [r4, #212]
    bgt L_003a9c24
    ldr r0, [r4, #248]
    add r5, r4, #944
    bl func_004c1acc
    ldr r1, [r0]
    str r1, [r5]
    ldr r1, [r0, #4]
    str r1, [r5, #4]
    ldr r0, [r0, #8]
    str r0, [r5, #8]
    ldr r0, [r4, #788]
    str r0, [r4, #792]
    ldr r0, [r4, #800]
    str r0, [r4, #804]
    ldr r1, [r4, #808]
    str r1, [r4, #820]
    ldr r1, [r4, #812]
    str r1, [r4, #824]
    ldr r1, [r4, #816]
    str r1, [r4, #828]
    ldr r0, [r4, #216]
    cmp r0, #0
    bne L_003a9554
    ldr r1, [r4, #220]
    cmp r1, #0
    bne L_003a95a0
L_003a9554
    ldr r1, [r4, #488]
    cmp r1, #0
    beq L_003a9580
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003a95b4
L_003a9580
    cmp r0, #0
    bne L_003a95ec
    ldr r0, [r4, #224]
    cmp r0, #0
    bne L_003a95f8
    ldr r0, [r4, #228]
    cmp r0, #0
    beq L_003a95cc
L_003a95a0
    ldr r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    add r1, r4, #364
    blx r2
L_003a95b4
    ldr r0, [r4, #216]
    cmp r0, #0
    bne L_003a95ec
    ldr r0, [r4, #224]
    cmp r0, #0
    bne L_003a95f8
L_003a95cc
    ldr r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    add r1, r4, #364
    blx r2
    ldr r0, [r4, #216]
    cmp r0, #0
    beq L_003a95f8
L_003a95ec
    ldr r0, [r4, #220]
    cmp r0, #0
    beq L_003a9648
L_003a95f8
    ldr r0, [r4, #492]
    cmp r0, #0
    beq L_003a9624
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003a965c
L_003a9624
    ldr r0, [r4, #216]
    cmp r0, #0
    bne L_003a965c
    ldr r0, [r4, #224]
    cmp r0, #0
    beq L_003a965c
    ldr r0, [r4, #228]
    cmp r0, #0
    bne L_003a965c
L_003a9648
    ldr r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    add r1, r4, #364
    blx r2
L_003a965c
    ldr r0, [r4, #224]
    cmp r0, #0
    str r0, [r4, #228]
    addne r0, r4, #496
    blne func_003b54cc
    ldr r0, [r4, #1132]
    cmp r0, #0
    movne r1, r4
    blne func_0010f994
    ldr r0, [r4, #232]
    cmp r0, #0
    bne L_003a96ac
    ldr r0, [r4, #764]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    ldr r0, [r4, #768]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
L_003a96ac
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1e08
    vstr s0, [r4, #300]
    ldr r1, [r4, #200]
    mov r0, #512
    mov r5, #1
    bics r0, r0, r1
    bne L_003a96f4
    ldr r0, [r4]
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    moveq r5, #0
L_003a96f4
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1f54
    cmp r5, #0
    mov r6, r0
    beq L_003a9724
    ldr r0, [r4, #248]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2
L_003a9724
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1f54
    vldr s21, [pc, #792]
    mov r7, r0
    ldr r1, [r4, #248]
    vmov.f32 s0, s21
    add r0, sp, #48
    bl func_004c1af8
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1f94
    cmp r6, #0
    vldr s20, [pc, #752]
    cmpne r7, #0
    vstr s0, [r4, #304]
    beq L_003a9780
    vstr s20, [sp, #48]
    vstr s20, [sp, #52]
    vstr s20, [sp, #56]
    vstr s20, [r4, #308]
L_003a9780
    cmp r5, #0
    bne L_003a9798
    vstr s20, [sp, #48]
    vstr s20, [sp, #52]
    vstr s20, [sp, #56]
    vstr s20, [r4, #308]
L_003a9798
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1c20
    vmov.f32 s16, s20
    ldr r1, [r4, #256]
    cmp r1, r0
    vstrne s20, [r4, #308]
    vmov.f32 s19, s16
    vmov.f32 s18, s16
    vmov.f32 s17, s16
    str r0, [r4, #256]
    ldr r1, [r4, #200]
    mov r0, #2
    bics r0, r0, r1
    beq L_003a97e8
    vldr s1, [r4, #308]
    vldr s0, [sp, #52]
    vldr s17, [sp, #56]
    vsub.f32 s18, s0, s1
L_003a97e8
    vmov.f32 s0, s20
    vldr s22, [pc, #616]
    ldr r0, [sp, #52]
    str r0, [r4, #308]
    vmla.f32 s0, s18, s18
    vmla.f32 s0, s17, s17
    vmla.f32 s0, s16, s16
    vsqrt.f32 s1, s0
    vcmpe.f32 s1, s20
    vmrs APSR_nzcv, fpscr
    ble L_003a9a38
    ldr r1, [pc, #580]
    mov r0, sp
    mov r3, #3
    mov r2, #16
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s20, [r0]
    vstr s20, [r0, #4]
    vstr s20, [r0, #8]
    vstr s20, [r0, #12]
    vstr s20, [r0, #16]
    vstr s20, [r0, #20]
    vstr s20, [r0, #24]
    vstr s20, [r0, #28]
    add r0, r0, #32
    vstr s20, [r0]
    vstr s20, [r0, #4]
    vstr s20, [r0, #8]
    vstr s20, [r0, #12]
    ldr r0, [r4, #260]
    cmp r0, #0
    beq L_003a988c
    mov r2, #1
    add r1, r4, #268
    mov r0, sp
    bl func_002787e4
    vldr s0, [r4, #264]
    vmul.f32 s19, s19, s0
    vmul.f32 s18, s18, s0
    vmul.f32 s17, s17, s0
    b L_003a98a4
L_003a988c
    ldr r0, [r4, #248]
    bl func_004c1c8c
    mov r1, r0
    mov r2, #1
    mov r0, sp
    bl func_002787e4
L_003a98a4
    vmov.f32 s2, s19
    vldr s0, [sp]
    vmov.f32 s1, s17
    vldr s3, [sp, #20]
    vmov.f32 s16, s20
    ldr r0, [r4, #216]
    vmul.f32 s19, s0, s2
    vldr s0, [sp, #4]
    cmp r0, #0
    vmla.f32 s19, s0, s18
    vldr s0, [sp, #8]
    vmla.f32 s19, s0, s1
    vldr s0, [sp, #16]
    vmul.f32 s0, s0, s2
    vmla.f32 s0, s3, s18
    vldr s3, [sp, #24]
    vmla.f32 s0, s3, s1
    vldr s3, [sp, #32]
    vmul.f32 s17, s3, s2
    vldr s2, [sp, #36]
    vmla.f32 s17, s2, s18
    vldr s2, [sp, #40]
    vmov.f32 s18, s0
    vmla.f32 s17, s2, s1
    bne L_003a99d0
    ldr r0, [r4, #832]
    cmp r0, #0
    beq L_003a99d0
    ldrb r1, [r0, #44]
    cmp r1, #2
    bne L_003a99d0
    ldr r0, [r0, #40]
    ldr r1, [r4, #208]
    vldr s23, [r0, #16]
    cmp r1, #0
    bne L_003a997c
    ldrb r0, [r4, #44]
    vldr s23, [pc, #292]
    cmp r0, #1
    beq L_003a997c
    cmp r0, #5
    cmpne r0, #6
    beq L_003a9a68
    cmp r0, #12
    cmpne r0, #13
    beq L_003a9a68
    cmp r0, #14
    cmpne r0, #15
    beq L_003a9a68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003a997c
    vmul.f32 s1, s19, s19
    vmov.f32 s0, s20
    vmov.f32 s3, s22
    vsub.f32 s2, s23, s3
    vmov.f32 s4, s1
    vmla.f32 s4, s0, s0
    vmla.f32 s4, s17, s17
    vsqrt.f32 s0, s4
    vcmpe.f32 s0, s2
    vmrs APSR_nzcv, fpscr
    ble L_003a99d0
    vmla.f32 s1, s18, s18
    vmla.f32 s1, s17, s17
    vsqrt.f32 s0, s1
    vdiv.f32 s4, s3, s0
    vmul.f32 s0, s19, s4
    vmul.f32 s1, s18, s4
    vmul.f32 s3, s17, s4
    vmul.f32 s19, s0, s2
    vmul.f32 s18, s1, s2
    vmul.f32 s17, s3, s2
L_003a99d0
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1c20
    vmov.f32 s0, s21
    ldr r1, [r4, #248]
    add r0, sp, #60
    bl func_004c1af8
    ldr r0, [r4, #248]
    DCD 0xe320f000
    bl func_004c1acc
    vmov.f32 s0, s22
    vmov.f32 s2, s22
    vldmia r0, {s3-s5}
    add r1, sp, #60
    vmul.f32 s1, s19, s0
    vmul.f32 s0, s18, s0
    vmul.f32 s2, s17, s2
    vadd.f32 s1, s3, s1
    vadd.f32 s0, s4, s0
    vadd.f32 s2, s5, s2
    vstr s1, [sp, #60]
    vstr s0, [sp, #64]
    vstr s2, [sp, #68]
    ldr r0, [r4, #248]
    bl func_00429c50
L_003a9a38
    ldr r0, [r4, #232]
    mov r8, #0
    mov r7, #1
    cmp r0, #0
    str r8, [r4, #1168]
    bne L_003a9a88
    b L_003a9a70
    DCD 0xbf800000      ; -1f
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x00361914      ; small integer constant
    DCD 0x41a00000      ; 20f
L_003a9a68
    vldr s23, [pc, #448]
    b L_003a997c
L_003a9a70
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1c20
    cmp r0, #94
    streq r7, [r4, #1168]
L_003a9a88
    str r8, [r4, #1172]
    ldr r0, [r4, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1c20
    cmp r0, #262144
    streq r7, [r4, #1172]
    ldr r6, [r4, #216]
    str r8, [r4, #1120]
    cmp r6, #0
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    bne L_003a9b1c
    ldr r1, [r4, #200]
    mov r0, #32
    add r5, r4, #1024
    bics r0, r0, r1
    vldreq s0, [r5, #100]
    beq L_003a9af0
    vmul.f32 s0, s19, s19
    vldr s1, [r5, #100]
    vmla.f32 s0, s18, s18
    vmla.f32 s0, s17, s17
    vsqrt.f32 s2, s0
    vadd.f32 s0, s2, s1
    vstr s0, [r5, #100]
L_003a9af0
    vcvt.u32.f32 s0, s0
    ldr r1, [r4, #1128]
    vmov r0, s0
    cmp r0, r1
    bcc L_003a9b1c
    vmov r0, s0
    str r7, [r4, #1120]
    bl __aeabi_uidivmod
    vmov s0, r1
    vcvt.f32.u32 s0, s0
    vstr s0, [r5, #100]
L_003a9b1c
    cmp r6, #0
    str r8, [r4, #1116]
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    bne L_003a9b94
    vmul.f32 s0, s19, s19
    vldr s2, [r4, #292]
    vmla.f32 s0, s18, s18
    vmla.f32 s0, s17, s17
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s22, s1
    vldr s1, [r4, #284]
    vmul.f32 s3, s1, s1
    vmul.f32 s4, s19, s0
    vmul.f32 s5, s18, s0
    vmul.f32 s6, s17, s0
    vldr s0, [r4, #288]
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s2, s2
    vsqrt.f32 s7, s3
    vdiv.f32 s3, s22, s7
    vmul.f32 s1, s1, s3
    vmul.f32 s0, s0, s3
    vmul.f32 s2, s2, s3
    vmul.f32 s1, s4, s1
    vmla.f32 s1, s5, s0
    vmla.f32 s1, s6, s2
    vcmpe.f32 s1, s20
    vmrs APSR_nzcv, fpscr
    strcc r7, [r4, #1116]
L_003a9b94
    vmul.f32 s0, s19, s19
    vmla.f32 s0, s18, s18
    vmla.f32 s0, s17, s17
    vsqrt.f32 s1, s0
    vcmpe.f32 s1, s20
    vmrs APSR_nzcv, fpscr
    ble L_003a9bc0
    vstr s19, [r4, #284]
    vstr s18, [r4, #288]
    vstr s17, [r4, #292]
    vstr s16, [r4, #296]
L_003a9bc0
    str r8, [r4, #260]
    ldr r0, [r4, #248]
    add r5, r4, #956
    bl func_004c1acc
    ldr r1, [r0]
    str r1, [r5]
    ldr r1, [r0, #4]
    str r1, [r5, #4]
    ldr r0, [r0, #8]
    str r0, [r5, #8]
    ldr r0, [r4, #200]
    str r0, [r4, #204]
    ldr r0, [r4, #216]
    cmp r0, #0
    str r0, [r4, #220]
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    bne L_003a9c1c
    ldr r0, [r4, #208]
    cmp r0, #0
    ldrne r0, [r4, #832]
    cmpne r0, #0
    strne r8, [r0, #32]
L_003a9c1c
    ldr r0, [r4, #232]
    str r0, [r4, #236]
L_003a9c24
    add sp, sp, #72
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x42200000      ; 40f
}
}
