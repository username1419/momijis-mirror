// Field::MoveModel::FieldMoveModel primary vtable slot 0x74 @ 0x003abacc
// (576-byte retail span, 0x003abacc..0x003abd0c; the compiled section fills it).
// GameManager driven update: bails out when the player state object reports the
// "not ready" byte, then walks up to ten floor-contact candidates through the
// model instance node, projects the contact normal with retail's own trig, and
// hands the corrected position to the node. Returns 1 when nothing to do and 0
// otherwise.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel8vfunc_29Ev
//
// Lane: inline nops and literals. The pin spells the argument list `Ev` while the
// body reads r1 (the model instance node), which the C-linkage form covers; what
// blocks the port are the three `nop` words (0xe320f000) retail keeps between a
// `cmn r0, #1` and its `beq` and around the two zeroed argument blocks, plus a
// `mov r0, r0` interworking pad before them - none has a source form (the pad is
// the inlined aggregate-return shape of
// src/Sound/LevelManager_StartSlot.cpp, the nops are hand-placed). The seven
// float constants (100000f, 0.6283f, 2f, 0.5f, 0f, 1f, -0f) also live inside the
// span as its tail; a C++ spelling puts them in .constdata, which has no scatter
// region (reports/a008, asm-rodata rows).
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel8vfunc_29Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0010fa1c
    IMPORT func_004d2f08
    IMPORT func_004d43fc
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    vpush {d8-d14}
    sub sp, sp, #32
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #76]
    ldr r0, [r0, #24]
    ldrb r0, [r0, #8]
    cmp r0, #0
    beq L_003abb1c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
    add sp, sp, #32
    mov r0, #0
    vpop {d8-d14}
    pop {r4, r5, r6, pc}
L_003abb1c
    ldr r0, [r4, #940]
    cmp r0, #0
    beq L_003abcc4
    mov r5, #0
    vldr s19, [pc, #444]
    vldr s26, [pc, #444]
    vldr s23, [pc, #444]
    vldr s24, [pc, #444]
    vldr s25, [pc, #444]
    vldr s22, [pc, #444]
    vldr s21, [pc, #444]
L_003abb48
    vmov s0, r5
    vmov.f32 s16, s25
    vcvt.f32.u32 s0, s0
    vmov.f32 s17, s16
    vmul.f32 s20, s0, s26
    vmov.f32 s0, s20
    bl func_004d43fc
    vmov.f32 s18, s0
    vmov.f32 s0, s20
    bl func_004d2f08
    vmul.f32 s0, s0, s23
    vadd.f32 s1, s0, s22
    vcmpe.f32 s1, s16
    vmrs APSR_nzcv, fpscr
    blt L_003abb98
    vadd.f32 s1, s1, s22
    vsqrt.f32 s0, s1
    vdiv.f32 s1, s18, s0
    vmul.f32 s0, s0, s24
    b L_003abba8
L_003abb98
    vsub.f32 s0, s23, s0
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s18, s1
    vmul.f32 s1, s1, s24
L_003abba8
    vmov.f32 s3, s19
    vmov.f32 s2, s17
    ldr r0, [r4]
    vmul.f32 s7, s0, s16
    vmul.f32 s5, s0, s17
    vmul.f32 s6, s0, s3
    vmul.f32 s4, s0, s2
    ldr r2, [r0, #32]
    mov r0, r4
    vmls.f32 s7, s16, s2
    vmla.f32 s5, s1, s16
    vmla.f32 s6, s16, s16
    vmla.f32 s4, s16, s16
    vmls.f32 s7, s1, s17
    vmla.f32 s5, s16, s2
    vmla.f32 s6, s16, s17
    vmla.f32 s4, s1, s3
    vmls.f32 s7, s16, s3
    vmls.f32 s5, s16, s3
    vmls.f32 s6, s1, s2
    vneg.f32 s1, s1
    vmls.f32 s4, s16, s17
    vmul.f32 s18, s7, s21
    vmul.f32 s20, s7, s1
    vmov.f32 s17, s18
    vmla.f32 s20, s5, s0
    vmla.f32 s18, s6, s0
    vmla.f32 s17, s4, s0
    vmla.f32 s20, s6, s21
    vmla.f32 s18, s4, s1
    vmla.f32 s17, s5, s21
    vmls.f32 s20, s4, s21
    vmls.f32 s18, s5, s21
    vmls.f32 s17, s6, s1
    blx r2
    vldmia r0, {s27-s29}
    ldr r0, [r4]
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2
    vldr s1, [r0]
    vldr s0, [r0, #4]
    vldr s2, [r0, #8]
    vadd.f32 s1, s1, s17
    vadd.f32 s0, s0, s20
    vadd.f32 s2, s2, s18
    vstr s16, [sp, #12]
    add r2, sp, #16
    mov r1, sp
    vstr s1, [sp, #16]
    vstr s0, [sp, #20]
    vstr s2, [sp, #24]
    vstr s16, [sp, #28]
    vstmia sp, {s27-s29}
    ldr r0, [r4, #940]
    bl func_0010fa1c
    cmn r0, #1
    DCD 0xe320f000
    beq L_003abcd4
    tst r0, #1
    beq L_003abcc4
    cmp r6, #0
    bne L_003abce0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003abce0
L_003abcc4
    add sp, sp, #32
    mov r0, #1
    vpop {d8-d14}
    pop {r4, r5, r6, pc}
L_003abcd4
    add r5, r5, #1
    cmp r5, #10
    bcc L_003abb48
L_003abce0
    add sp, sp, #32
    mov r0, #0
    vpop {d8-d14}
    pop {r4, r5, r6, pc}
    DCD 0x47c35000      ; 100000f
    DCD 0x3f20d97c
    DCD 0x40000000      ; 2f
    DCD 0x3f000000
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x80000000      ; 0x80000000
}
}
