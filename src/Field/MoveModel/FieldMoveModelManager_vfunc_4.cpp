// Field::MoveModel::FieldMoveModelManager::vfunc_4 @ 0x003b19e8 (retail span
// 0x003b19e8..0x003b2ae0, 4344 bytes).
// Primary vtable slot 0x10, the per-frame update of the move-model layer. With the enabled
// byte at +0xc8 clear it only hides the 0x23 slots; otherwise it builds the domain matrix
// from the matrix argument, collects the loaded models within reach into the candidate
// table and runs the front or the behind pass first according to the facing byte at +0xc9,
// placing each candidate through the domain matrix and hiding the rest.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager11PlaceModelsEPfS2_ii
//
// Embedded asm: the body keeps retail's own interleaved store schedule across the two
// passes, with the assert barriers kept as `DCD`-encoded `mov r0, r0` words.

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
// C++ shape: if the layer is disabled, hide all 0x23 slots and return. Otherwise build the
// domain matrix and the eight corner points, collect the candidates in range, order the
// front and behind passes by the facing byte, then place or hide each candidate.
__asm void _ZN5Field9MoveModel21FieldMoveModelManager11PlaceModelsEPfS2_ii()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_003aadbc
    IMPORT func_003ab858
    IMPORT func_003ad2e8
    IMPORT func_003ad344
    IMPORT func_003b4468
    IMPORT func_004b7140
    IMPORT func_004b7454
    IMPORT func_004b77f0
    IMPORT func_004bb310
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r1
    mov r6, r2
    mov r8, r0
    vpush {d8-d15}
    sub sp, sp, #572
    ldrb r0, [r0, #200]
    cmp r0, #0
    moveq r6, #0
    beq L_003b2a8c
    ldr r1, [pc, #1336]
    mov r3, #4
    mov r2, #64
    add r0, sp, #80
    blx __aeabi_vec_ctor_nocookie_nodtor
    add r7, sp, #80
    mov r1, r4
    add r0, sp, #504
    bl func_004b77f0
    mov r0, #0
    add r1, sp, #408
L_003b1a3c
    asr r2, r0, #31
    add r3, sp, #504
    add r2, r0, r2, lsr #30
    asr ip, r2, #2
    bic r2, r2, #3
    sub r2, r0, r2
    add ip, r3, ip, lsl #4
    add r3, r1, r0, lsl #2
    ldr r2, [ip, r2, lsl #2]
    add r0, r0, #1
    cmp r0, #16
    str r2, [r3]
    blt L_003b1a3c
    vldr s3, [sp, #420]
    vldr s7, [sp, #408]
    vldr s0, [sp, #436]
    vldr s6, [sp, #424]
    vldr s5, [sp, #452]
    vldr s2, [sp, #440]
    vldr s4, [sp, #468]
    vldr s1, [sp, #456]
    vsub.f32 s3, s3, s7
    vsub.f32 s0, s0, s6
    vsub.f32 s2, s5, s2
    vsub.f32 s1, s4, s1
    mov r1, sp
    add r0, sp, #472
    vstr s3, [sp]
    vstr s0, [sp, #4]
    vstr s2, [sp, #8]
    vstr s1, [sp, #12]
    bl func_004b7140
    ldr r0, [sp, #472]
    add r2, sp, #476
    add r4, r7, #16
    str r0, [sp, #80]
    ldr r0, [sp, #476]
    add r1, sp, #472
    str r0, [sp, #84]
    ldr r0, [sp, #480]
    str r0, [sp, #88]
    ldr r0, [sp, #484]
    str r0, [sp, #92]
    vldr s0, [sp, #420]
    vldr s3, [sp, #408]
    vldr s1, [sp, #436]
    vldr s2, [sp, #424]
    vldr s4, [sp, #468]
    vldr s5, [sp, #456]
    vldr s6, [sp, #452]
    vldr s7, [sp, #440]
    vadd.f32 s0, s0, s3
    vadd.f32 s2, s1, s2
    vadd.f32 s1, s4, s5
    vadd.f32 s3, s6, s7
    mov r0, sp
    vstr s0, [sp, #472]
    vstr s1, [sp, #484]
    vstmia r2, {s2-s3}
    bl func_004b7140
    ldr r0, [sp]
    add r1, sp, #472
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s1, [sp, #420]
    vldr s7, [sp, #412]
    vldr s6, [sp, #436]
    vldr s3, [sp, #428]
    vldr s0, [sp, #452]
    vldr s5, [sp, #444]
    vldr s4, [sp, #468]
    vldr s2, [sp, #460]
    vadd.f32 s1, s1, s7
    vadd.f32 s3, s6, s3
    vadd.f32 s0, s0, s5
    vadd.f32 s2, s4, s2
    add r4, r7, #32
    mov r0, sp
    vstr s1, [sp, #472]
    vstr s3, [sp, #476]
    vstr s0, [sp, #480]
    vstr s2, [sp, #484]
    bl func_004b7140
    ldr r0, [sp]
    vldr s25, [pc, #940]
    add r2, sp, #480
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vstr s25, [sp]
    vstr s25, [sp, #4]
    vstr s25, [sp, #8]
    vstr s25, [sp, #12]
    vstr s25, [r7, #48]
    ldr r1, [sp, #4]
    add r4, r7, #64
    mov r0, sp
    str r1, [r7, #52]
    ldr r1, [sp, #8]
    str r1, [r7, #56]
    ldr r1, [sp, #12]
    str r1, [r7, #60]
    vldr s3, [sp, #420]
    vldr s7, [sp, #412]
    vldr s2, [sp, #436]
    vldr s6, [sp, #428]
    vldr s1, [sp, #468]
    vldr s4, [sp, #460]
    vsub.f32 s3, s3, s7
    vldr s0, [sp, #452]
    vldr s5, [sp, #444]
    vsub.f32 s2, s2, s6
    vsub.f32 s1, s1, s4
    vsub.f32 s0, s0, s5
    add r1, sp, #472
    vstr s3, [sp, #472]
    vstr s2, [sp, #476]
    vstmia r2, {s0-s1}
    bl func_004b7140
    ldr r0, [sp]
    add r1, sp, #472
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s3, [sp, #420]
    vldr s7, [sp, #416]
    vldr s2, [sp, #436]
    vldr s6, [sp, #432]
    vldr s1, [sp, #452]
    vldr s5, [sp, #448]
    vldr s0, [sp, #468]
    vldr s4, [sp, #464]
    vsub.f32 s3, s3, s7
    vsub.f32 s2, s2, s6
    vsub.f32 s1, s1, s5
    vsub.f32 s0, s0, s4
    add r4, r7, #80
    mov r0, sp
    vstr s3, [sp, #472]
    vstr s2, [sp, #476]
    vstr s1, [sp, #480]
    vstr s0, [sp, #484]
    bl func_004b7140
    ldr r0, [sp]
    add r1, sp, #472
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vldr s0, [sp, #420]
    vldr s7, [sp, #416]
    vldr s3, [sp, #436]
    vldr s6, [sp, #432]
    vldr s2, [sp, #452]
    vldr s5, [sp, #448]
    vldr s1, [sp, #468]
    vldr s4, [sp, #464]
    vadd.f32 s0, s0, s7
    vadd.f32 s3, s3, s6
    vadd.f32 s2, s2, s5
    vadd.f32 s1, s1, s4
    add r4, r7, #96
    mov r0, sp
    vstr s0, [sp, #472]
    vstr s3, [sp, #476]
    vstr s2, [sp, #480]
    vstr s1, [sp, #484]
    bl func_004b7140
    ldr r0, [sp]
    str r0, [r4]
    ldr r0, [sp, #4]
    str r0, [r4, #4]
    ldr r0, [sp, #8]
    str r0, [r4, #8]
    ldr r0, [sp, #12]
    str r0, [r4, #12]
    vstr s25, [sp]
    vstr s25, [sp, #4]
    vstr s25, [sp, #8]
    vstr s25, [sp, #12]
    vstr s25, [r7, #112]
    ldr r1, [sp, #4]
    add r0, sp, #16
    str r1, [r7, #116]
    ldr r1, [sp, #8]
    str r1, [r7, #120]
    ldr r1, [sp, #12]
    str r1, [r7, #124]
    mov r1, r7
    bl func_004b77f0
    ldr r0, [sp, #16]
    mov r4, r7
    add r5, r7, #64
    str r0, [sp, #80]
    ldr r0, [sp, #20]
    str r0, [sp, #84]
    ldr r0, [sp, #24]
    str r0, [sp, #88]
    ldr r0, [sp, #28]
    str r0, [sp, #92]
    ldr r1, [sp, #32]
    add r0, sp, #16
    str r1, [r7, #16]
    ldr r1, [sp, #36]
    str r1, [r7, #20]
    ldr r1, [sp, #40]
    str r1, [r7, #24]
    ldr r1, [sp, #44]
    str r1, [r7, #28]
    ldr r1, [sp, #48]
    str r1, [r7, #32]
    ldr r1, [sp, #52]
    str r1, [r7, #36]
    ldr r1, [sp, #56]
    str r1, [r7, #40]
    ldr r1, [sp, #60]
    str r1, [r7, #44]
    ldr r1, [sp, #64]
    str r1, [r7, #48]
    ldr r1, [sp, #68]
    str r1, [r7, #52]
    ldr r1, [sp, #72]
    str r1, [r7, #56]
    ldr r1, [sp, #76]
    str r1, [r7, #60]
    add r1, r7, #64
    bl func_004b77f0
    ldr r0, [sp, #16]
    str r0, [r5]
    ldr r0, [sp, #20]
    str r0, [r5, #4]
    ldr r0, [sp, #24]
    str r0, [r5, #8]
    ldr r0, [sp, #28]
    str r0, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r0, [sp, #48]
    str r0, [r5, #32]
    ldr r0, [sp, #52]
    str r0, [r5, #36]
    ldr r0, [sp, #56]
    str r0, [r5, #40]
    ldr r0, [sp, #60]
    str r0, [r5, #44]
    ldr r0, [sp, #64]
    add r5, r7, #128
    str r0, [r4, #112]
    ldr r0, [sp, #68]
    str r0, [r4, #116]
    ldr r0, [sp, #72]
    str r0, [r4, #120]
    ldr r0, [sp, #76]
    str r0, [r4, #124]
    mov r4, r7
    mov r1, r4
    add r0, sp, #16
    bl func_004b7454
    ldr r0, [sp, #16]
    str r0, [r5]
    ldr r0, [sp, #20]
    str r0, [r5, #4]
    ldr r0, [sp, #24]
    str r0, [r5, #8]
    ldr r0, [sp, #28]
    str r0, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r0, [sp, #48]
    add r1, r7, #64
    str r0, [r5, #32]
    ldr r0, [sp, #52]
    str r0, [r5, #36]
    ldr r0, [sp, #56]
    str r0, [r5, #40]
    ldr r0, [sp, #60]
    str r0, [r5, #44]
    ldr r0, [sp, #64]
    add r5, r7, #192
    str r0, [r4, #176]
    ldr r0, [sp, #68]
    str r0, [r4, #180]
    ldr r0, [sp, #72]
    str r0, [r4, #184]
    ldr r0, [sp, #76]
    str r0, [r4, #188]
    mov r4, r7
    add r0, sp, #16
    bl func_004b7454
    ldr r1, [sp, #16]
    str r1, [r5]
    ldr r1, [sp, #20]
    str r1, [r5, #4]
    ldr r1, [sp, #24]
    str r1, [r5, #8]
    ldr r1, [sp, #28]
    b L_003b1f58
    DCD 0x0036276c
    DCD 0x00000000
L_003b1f58
    str r1, [r5, #12]
    ldr r1, [sp, #32]
    str r1, [r5, #16]
    ldr r1, [sp, #36]
    str r1, [r5, #20]
    ldr r1, [sp, #40]
    str r1, [r5, #24]
    ldr r1, [sp, #44]
    str r1, [r5, #28]
    ldr r1, [sp, #48]
    str r1, [r5, #32]
    ldr r1, [sp, #52]
    str r1, [r5, #36]
    ldr r1, [sp, #56]
    str r1, [r5, #40]
    ldr r1, [sp, #60]
    str r1, [r5, #44]
    ldr r0, [sp, #64]
    mov r5, #0
    str r0, [r4, #240]
    ldr r0, [sp, #68]
    str r0, [r4, #244]
    ldr r0, [sp, #72]
    str r0, [r4, #248]
    ldr r0, [sp, #76]
    str r0, [r4, #252]
L_003b1fc0
    add r4, r7, r5, lsl #6
    mov r1, r4
    add r0, sp, #344
    bl func_004b77f0
    ldr r0, [sp, #344]
    add r2, r4, #16
    add r1, r4, #48
    str r0, [r4]
    ldr r3, [sp, #348]
    add r0, r4, #32
    add r5, r5, #1
    str r3, [r4, #4]
    ldr r3, [sp, #352]
    cmp r5, #4
    str r3, [r4, #8]
    ldr r3, [sp, #356]
    str r3, [r4, #12]
    ldr r3, [sp, #360]
    str r3, [r4, #16]
    ldr r3, [sp, #364]
    str r3, [r4, #20]
    ldr r3, [sp, #368]
    str r3, [r4, #24]
    ldr r3, [sp, #372]
    str r3, [r2, #12]
    ldr r2, [sp, #376]
    str r2, [r0]
    ldr r2, [sp, #380]
    str r2, [r0, #4]
    ldr r2, [sp, #384]
    str r2, [r0, #8]
    ldr r2, [sp, #388]
    str r2, [r0, #12]
    ldr r0, [sp, #392]
    str r0, [r1]
    ldr r0, [sp, #396]
    str r0, [r1, #4]
    ldr r0, [sp, #400]
    str r0, [r1, #8]
    ldr r0, [sp, #404]
    str r0, [r1, #12]
    blt L_003b1fc0
    ldr r3, [pc, #2028]
    mov r0, #0
    mov r1, r0
    add r2, r3, #140
    b L_003b2098
L_003b207c
    cmp r0, #0
    cmpne r0, #1
    beq L_003b2098
    add ip, r8, r0, lsl #2
    ldr ip, [ip, #12]
    str ip, [r3, r0, lsl #2]
    b L_003b209c
L_003b2098
    str r1, [r3, r0, lsl #2]
L_003b209c
    str r1, [r2, r0, lsl #2]
    add r0, r0, #1
    cmp r0, #35
    bcc L_003b207c
    ldr fp, [pc, #1964]
    mov r7, #0
    mov r9, r7
L_003b20b8
    ldr r5, [pc, #1948]
    mov sl, #1
    mov r4, #0
L_003b20c4
    ldr r0, [r5, r4, lsl #2]
    cmp r0, #0
    ldrne r1, [r0, #192]
    cmpne r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b2244
    ldr r0, [r0, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, sl
    bne L_003b2244
    ldr r0, [r5, r4, lsl #2]
    ldrb r1, [r0, #44]
    cmp r1, #8
    cmpne r1, #4
    bne L_003b2244
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    str r0, [sp, #28]
    ldr r0, [r8, #12]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    ldr r1, [sp, #28]
    vldr s3, [r0]
    vldr s2, [r0, #8]
    vldr s0, [r0, #4]
    vldr s5, [r1]
    vldr s1, [r1, #8]
    vldr s4, [r1, #4]
    vsub.f32 s3, s5, s3
    vsub.f32 s2, s1, s2
    vsub.f32 s0, s4, s0
    vmul.f32 s1, s3, s3
    vmla.f32 s1, s0, s0
    vmla.f32 s1, s2, s2
    vsqrt.f32 s0, s1
    vmov r0, s0
    cmp r0, fp
    bge L_003b2244
    cmp r4, #0
    blt L_003b2194
    ldr r0, [pc, #1756]
    mov r1, #0
    add r2, r0, #140
    ldr r3, [r0, r4, lsl #2]
    str r3, [r2, r7, lsl #2]
    add r7, r7, #1
    str r1, [r0, r4, lsl #2]
L_003b2194
    add r9, r9, #1
    cmp r9, #35
    bcc L_003b20b8
    ldr r0, [r8, #196]
    cmp r7, r0
    bls L_003b21c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003b21c0
    ldrb r0, [r8, #201]
    cmp r0, #0
    beq L_003b2254
    cmp r0, #1
    beq L_003b22c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003b21e8
    mov r9, #0
L_003b21ec
    ldr r5, [pc, #1640]
    mov sl, #0
    mov r4, sl
L_003b21f8
    ldr r0, [r5, r4, lsl #2]
    cmp r0, #0
    ldrne r1, [r0, #192]
    cmpne r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b24e0
    ldr r0, [r0, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, sl
    bne L_003b24e0
    ldr r0, [r5, r4, lsl #2]
    ldrb r1, [r0, #44]
    cmp r1, #8
    cmpne r1, #4
    bne L_003b24e0
    b L_003b2390
L_003b2244
    add r4, r4, #1
    cmp r4, #35
    blt L_003b20c4
    b L_003b2194
L_003b2254
    ldr r9, [pc, #1536]
    mov r4, #0
    mov r5, r4
    add sl, r9, #140
L_003b2264
    ldr r0, [r6]
    ldr r2, [pc, #1516]
    add r1, sp, #20
    str r0, [sp, #20]
    ldr r0, [r6, #4]
    mov r3, #1
    str r0, [sp, #24]
    ldr r0, [r6, #8]
    str r5, [sp]
    str r0, [sp, #28]
    mov r0, r8
    bl func_003b4468
    cmp r0, #0
    DCD 0xe320f000 ; nop
    blt L_003b22b0
    ldr r1, [r9, r0, lsl #2]
    str r1, [sl, r7, lsl #2]
    add r7, r7, #1
    str r5, [r9, r0, lsl #2]
L_003b22b0
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b2264
    b L_003b21e8
L_003b22c0
    ldr sl, [pc, #1428]
    mov r4, #0
    mov r9, #1
    mov r5, r4
L_003b22d0
    ldr r0, [r6]
    ldr r2, [pc, #1408]
    add r1, sp, #4
    str r0, [sp, #4]
    ldr r0, [r6, #4]
    mov r3, #1
    str r0, [sp, #8]
    ldr r0, [r6, #8]
    str r9, [sp]
    str r0, [sp, #12]
    mov r0, r8
    bl func_003b4468
    cmp r0, #0
    DCD 0xe320f000 ; nop
    blt L_003b2320
    ldr r1, [pc, #1360]
    ldr r2, [sl, r0, lsl #2]
    str r2, [r1, r7, lsl #2]
    add r7, r7, #1
    str r5, [sl, r0, lsl #2]
L_003b2320
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b22d0
    ldr r9, [pc, #1328]
    mov r4, #0
L_003b2334
    ldr r0, [r6]
    ldr r2, [pc, #1308]
    add r1, sp, #20
    str r0, [sp, #20]
    ldr r0, [r6, #4]
    mov r3, #1
    str r0, [sp, #24]
    ldr r0, [r6, #8]
    str r5, [sp]
    str r0, [sp, #28]
    mov r0, r8
    bl func_003b4468
    cmp r0, #0
    DCD 0xe320f000 ; nop
    blt L_003b2380
    ldr r1, [sl, r0, lsl #2]
    str r1, [r9, r7, lsl #2]
    add r7, r7, #1
    str r5, [sl, r0, lsl #2]
L_003b2380
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b2334
    b L_003b21e8
L_003b2390
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    mov fp, r0
    ldr r0, [r8, #12]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    vldmia fp, {s1-s2}
    vldr s0, [fp, #8]
    vldmia r0, {s3-s5}
    ldr r0, [pc, #1180]
    vsub.f32 s1, s1, s3
    vsub.f32 s2, s2, s4
    vsub.f32 s0, s0, s5
    vmul.f32 s1, s1, s1
    vmla.f32 s1, s2, s2
    vmla.f32 s1, s0, s0
    vsqrt.f32 s0, s1
    vmov r1, s0
    cmp r1, r0
    bge L_003b24e0
    cmp r4, #0
    blt L_003b240c
    ldr r0, [pc, #1124]
    mov r1, #0
    add r2, r0, #140
    ldr r3, [r0, r4, lsl #2]
    str r3, [r2, r7, lsl #2]
    add r7, r7, #1
    str r1, [r0, r4, lsl #2]
L_003b240c
    add r9, r9, #1
    cmp r9, #35
    bcc L_003b21ec
    ldr sl, [pc, #1084]
    mov r4, #0
    mov r5, r4
    add r9, sl, #140
L_003b2428
    ldr r0, [r6]
    ldr r2, [pc, #1064]
    add r1, sp, #20
    str r0, [sp, #20]
    ldr r0, [r6, #4]
    mov r3, #0
    str r0, [sp, #24]
    ldr r0, [r6, #8]
    str r5, [sp]
    str r0, [sp, #28]
    mov r0, r8
    bl func_003b4468
    cmp r0, #0
    DCD 0xe320f000 ; nop
    blt L_003b2474
    ldr r1, [sl, r0, lsl #2]
    str r1, [r9, r7, lsl #2]
    add r7, r7, #1
    str r5, [sl, r0, lsl #2]
L_003b2474
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b2428
    ldr r7, [pc, #1012]
    mov r0, #0
    vldr s28, [pc, #984]
    vldr s29, [pc, #984]
    vldr s24, [pc, #984]
    vldr s30, [pc, #984]
    vldr s31, [pc, #984]
    mov r5, r0
    str r0, [sp, #64]
L_003b24a4
    ldr r0, [r9, r5, lsl #2]
    cmp r0, #0
    ldrne r1, [r0, #192]
    cmpne r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b2a70
    vldr s16, [r7]
    ldrb r1, [r0, #44]
    vmov.f32 s18, s16
    vmov.f32 s17, s16
    cmp r1, #8
    cmpne r1, #4
    beq L_003b24f0
    b L_003b2518
L_003b24e0
    add r4, r4, #1
    cmp r4, #35
    blt L_003b21f8
    b L_003b240c
L_003b24f0
    ldr r1, [sp, #648]
    ldr r2, [sp, #688]
    cmp r1, #0
    beq L_003b250c
    cmp r2, #81
    vldreq s16, [pc, #884]
    beq L_003b2510
L_003b250c
    vldr s16, [r7, #4]
L_003b2510
    vmov.f32 s18, s16
    vmov.f32 s17, s16
L_003b2518
    ldr r1, [r0, #108]
    cmp r1, #180
    cmpne r1, #260
    bne L_003b2534
    vmov.f32 s16, s24
    vmov.f32 s18, s28
    vmov.f32 s17, s16
L_003b2534
    cmp r1, #372
    bne L_003b2548
    vmov.f32 s17, s24
    vmov.f32 s16, s28
    vmov.f32 s18, s28
L_003b2548
    cmp r1, #336
    bne L_003b255c
    vldr s16, [pc, #812]
    vldr s18, [pc, #812]
    vldr s17, [pc, #812]
L_003b255c
    ldr r1, [sp, #648]
    ldr r2, [sp, #688]
    cmp r1, #0
    beq L_003b25ac
    cmp r2, #86
    beq L_003b26fc
    bgt L_003b26c4
    cmp r2, #12
    beq L_003b26fc
    bgt L_003b2598
    cmp r2, #0
    cmpne r2, #3
    cmpne r2, #7
    beq L_003b26fc
    b L_003b25ac
L_003b2598
    cmp r2, #13
    cmpne r2, #16
    beq L_003b26fc
    cmp r2, #81
    beq L_003b2704
L_003b25ac
    vldr s19, [r7, #8]
L_003b25b0
    ldr r1, [r0, #108]
    cmp r1, #364
    subne r2, r1, #256
    subsne r2, r2, #109
    bne L_003b25d8
    vmov.f64 d0, d15
    vadd.f32 s16, s16, s24
    vadd.f32 s17, s17, s24
    vadd.f32 s18, s18, s0
    vadd.f32 s19, s19, s1
L_003b25d8
    mov r1, #4096
    vmov.f32 s20, s18
    bl func_004bb310
    cmp r0, #0
    DCD 0xe320f000 ; nop
    beq L_003b2600
    vldr s16, [pc, #664]
    vldr s18, [pc, #644]
    vmov.f32 s20, s16
    vmov.f32 s17, s16
L_003b2600
    ldr r0, [r9, r5, lsl #2]
    mov r1, #8192
    bl func_004bb310
    ldr r2, [r9, r5, lsl #2]
    cmp r0, #0
    vldrne s19, [r7, #8]
    mov sl, r9
    ldr r0, [r2]
    mov r4, r9
    ldr r1, [r0, #32]
    mov r0, r2
    blx r1
    vldmia r0!, {s3}
    vmov.f32 s2, s16
    vldmia r0, {s0-s1}
    ldr r2, [r4, r5, lsl #2]
    vadd.f32 s22, s0, s18
    vmov.f32 s0, s17
    ldr r0, [r2]
    vadd.f32 s21, s3, s2
    ldr r1, [r0, #32]
    vadd.f32 s18, s1, s0
    mov r0, r2
    blx r1
    vldmia r0, {s0-s2}
    ldr r0, [r4, r5, lsl #2]
    vsub.f32 s23, s0, s16
    vsub.f32 s20, s1, s20
    ldr r1, [r0]
    vsub.f32 s16, s2, s17
    ldr r1, [r1, #32]
    blx r1
    vldr s5, [r6]
    vldr s3, [r6, #4]
    vldr s1, [r6, #8]
    vldr s4, [r0]
    vldr s2, [r0, #4]
    vldr s0, [r0, #8]
    vsub.f32 s27, s4, s5
    vsub.f32 s17, s2, s3
    vsub.f32 s26, s0, s1
    ldr r0, [r4, r5, lsl #2]
    mov fp, #0
    mov r1, #256
    bl func_004bb310
    cmp r0, #0
    DCD 0xe320f000 ; nop
    bne L_003b2758
    b L_003b270c
L_003b26c4
    cmp r2, #91
    beq L_003b26fc
    bgt L_003b26e8
    cmp r2, #87
    beq L_003b2704
    cmp r2, #89
    cmpne r2, #90
    beq L_003b26fc
    b L_003b25ac
L_003b26e8
    cmp r2, #92
    beq L_003b2704
    cmp r2, #150
    cmpne r2, #187
    bne L_003b25ac
L_003b26fc
    vmov.f32 s19, s29
    b L_003b25b0
L_003b2704
    vldr s19, [pc, #392]
    b L_003b25b0
L_003b270c
    ldr r0, [sl, r5, lsl #2]
    mov r1, #128
    bl func_004bb310
    cmp r0, #0
    DCD 0xe320f000 ; nop
    bne L_003b2734
    ldr r1, [r8, #196]
    ldr r0, [sp, #64]
    cmp r1, r0
    movls fp, #1
L_003b2734
    vmul.f32 s0, s27, s27
    vmla.f32 s0, s17, s17
    vmla.f32 s0, s26, s26
    vsqrt.f32 s1, s0
    vcmpe.f32 s1, s19
    vmrs APSR_nzcv, fpscr
    bge L_003b2a44
    cmp fp, #0
    bne L_003b2a44
L_003b2758
    vadd.f32 s3, s23, s21
    vadd.f32 s2, s20, s22
    vadd.f32 s1, s16, s18
    vldr s0, [pc, #300]
    add r0, sp, #380
    vmul.f32 s5, s3, s0
    vmul.f32 s3, s2, s0
    vmul.f32 s4, s1, s0
    vstr s5, [sp, #376]
    vsub.f32 s1, s21, s5
    vsub.f32 s0, s22, s3
    vsub.f32 s2, s18, s4
    vstr s1, [sp, #24]
    vstr s0, [sp, #28]
    vstr s2, [sp, #32]
    vstmia r0, {s3-s4}
    vldr s6, [sp, #92]
    vldr s7, [sp, #80]
    vldr s8, [sp, #88]
    vldr s9, [sp, #168]
    vmla.f32 s6, s7, s5
    vldr s7, [sp, #84]
    vmul.f32 s7, s7, s3
    vmla.f32 s7, s8, s4
    vadd.f32 s11, s6, s7
    vldr s6, [sp, #108]
    vldr s7, [sp, #96]
    vmla.f32 s6, s7, s5
    vldr s7, [sp, #100]
    vmul.f32 s8, s7, s3
    vldr s7, [sp, #104]
    vmla.f32 s8, s7, s4
    vldr s7, [sp, #112]
    vadd.f32 s12, s6, s8
    vldr s6, [sp, #124]
    vldr s8, [sp, #120]
    vmla.f32 s6, s7, s5
    vldr s7, [sp, #116]
    vmul.f32 s7, s7, s3
    vmla.f32 s7, s8, s4
    vldr s8, [sp, #152]
    vadd.f32 s10, s6, s7
    vldr s6, [sp, #156]
    vldr s7, [sp, #144]
    vmla.f32 s6, s7, s5
    vldr s7, [sp, #148]
    vmul.f32 s7, s7, s3
    vmla.f32 s7, s8, s4
    vadd.f32 s8, s6, s7
    vldr s6, [sp, #172]
    vldr s7, [sp, #160]
    vmla.f32 s6, s7, s5
    vldr s7, [sp, #164]
    vmul.f32 s7, s7, s3
    vmla.f32 s7, s9, s4
    vadd.f32 s9, s6, s7
    vldr s6, [sp, #188]
    vldr s7, [sp, #176]
    vmla.f32 s6, s7, s5
    vldr s5, [sp, #180]
    vmul.f32 s5, s5, s3
    vldr s3, [sp, #184]
    vmla.f32 s5, s3, s4
    vadd.f32 s13, s6, s5
    b L_003b289c
    DCD 0x006a5010
    DCD 0x43fa0000
    DCD 0x006a509c
    DCD 0x442f0000
    DCD 0x45354000
    DCD 0x43c80000
    DCD 0x43960000
    DCD 0x44a8c000
    DCD 0x0066f6bc
    DCD 0x43480000
    DCD 0x44098000
    DCD 0x447a0000
    DCD 0x44160000
    DCD 0x41c80000
    DCD 0x451c4000
    DCD 0x3f000000
L_003b289c
    vldr s3, [sp, #208]
    vldr s14, [sp, #292]
    add r0, sp, #376
    vmul.f32 s4, s3, s1
    vldr s3, [sp, #212]
    add r1, sp, #24
    add r3, r1, #4
    vmla.f32 s4, s3, s0
    vldr s3, [sp, #216]
    vmla.f32 s4, s3, s2
    vldr s3, [sp, #224]
    vmul.f32 s7, s3, s1
    vldr s3, [sp, #228]
    vmla.f32 s7, s3, s0
    vldr s3, [sp, #232]
    vmla.f32 s7, s3, s2
    vldr s3, [sp, #240]
    vmul.f32 s5, s3, s1
    vldr s3, [sp, #244]
    vadd.f32 s7, s12, s7
    vmla.f32 s5, s3, s0
    vldr s3, [sp, #248]
    vmla.f32 s5, s3, s2
    vldr s3, [sp, #272]
    vmul.f32 s6, s3, s1
    vldr s3, [sp, #276]
    vmla.f32 s6, s3, s0
    vldr s3, [sp, #280]
    vmla.f32 s6, s3, s2
    vldr s3, [sp, #288]
    vmul.f32 s3, s3, s1
    vmla.f32 s3, s14, s0
    vldr s14, [sp, #296]
    vmla.f32 s3, s14, s2
    vldr s14, [sp, #304]
    vmul.f32 s1, s14, s1
    vldr s14, [sp, #308]
    vadd.f32 s3, s9, s3
    vmla.f32 s1, s14, s0
    vldr s0, [sp, #312]
    vmla.f32 s1, s0, s2
    vadd.f32 s0, s11, s4
    vadd.f32 s4, s8, s6
    vadd.f32 s2, s10, s5
    vadd.f32 s1, s13, s1
    vstr s0, [sp, #376]
    vcmpe.f32 s0, s4
    vstr s7, [sp, #380]
    vstr s2, [sp, #384]
    vstr s4, [sp, #24]
    vstr s3, [sp, #28]
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s7, s3
    vstr s1, [sp, #32]
    movcc r2, r0
    movcs r2, r1
    vldr s0, [r2]
    add r2, r0, #4
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s2, s1
    movcs r2, r3
    vldr s3, [r2]
    add r2, r0, #8
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s0, s25
    add r0, r1, #8
    movcc r0, r2
    vldr s1, [r0]
    vmrs APSR_nzcv, fpscr
    vcmpecs.f32 s3, s25
    vmrscs APSR_nzcv, fpscr
    bcc L_003b29cc
    vcmpe.f32 s25, s1
    vmrs APSR_nzcv, fpscr
    movle r0, #0
    ble L_003b29d0
L_003b29cc
    mov r0, #1
L_003b29d0
    teq r0, #1
    beq L_003b2a44
    ldr r0, [sl, r5, lsl #2]
    bl func_003ab858
    mov r4, #0
L_003b29e4
    ldr r0, [sl, r5, lsl #2]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #1136]
    cmp r0, #0
    blne func_003ad344
    add r4, r4, #1
    cmp r4, #2
    bcc L_003b29e4
    ldr r0, [sl, r5, lsl #2]
    mov r1, #128
    bl func_004bb310
    cmp r0, #0
    DCD 0xe320f000 ; nop
    bne L_003b2a70
    ldr r0, [sl, r5, lsl #2]
    mov r1, #256
    bl func_004bb310
    cmp r0, #0
    DCD 0xe320f000 ; nop
    bne L_003b2a70
    ldr r0, [sp, #64]
    add r0, r0, #1
    str r0, [sp, #64]
    b L_003b2a70
L_003b2a44
    ldr r0, [sl, r5, lsl #2]
    bl func_003aadbc
    mov r4, #0
L_003b2a50
    ldr r0, [sl, r5, lsl #2]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #1136]
    cmp r0, #0
    blne func_003ad2e8
    add r4, r4, #1
    cmp r4, #2
    bcc L_003b2a50
L_003b2a70
    add r5, r5, #1
    cmp r5, #35
    bcc L_003b24a4
L_003b2a7c
    add sp, sp, #572
    vpop {d8-d15}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_003b2a8c
    add r5, r8, r6, lsl #2
    ldr r0, [r5, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b2ad0
    bl func_003ab858
    mov r4, #0
L_003b2ab0
    ldr r0, [r5, #12]
    add r0, r0, r4, lsl #2
    ldr r0, [r0, #1136]
    cmp r0, #0
    blne func_003ad344
    add r4, r4, #1
    cmp r4, #2
    bcc L_003b2ab0
L_003b2ad0
    add r6, r6, #1
    cmp r6, #35
    bcc L_003b2a8c
    b L_003b2a7c
}
}
