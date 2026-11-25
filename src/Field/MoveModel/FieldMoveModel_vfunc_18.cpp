// Field::MoveModel::FieldMoveModel::vfunc_18 @ 0x003aa8dc (retail span
// 0x003aa8dc..0x003aadbc, 1248 bytes).
// Primary vtable slot 0x48, the release path of one move model: every non-null handle pair
// it holds is unlinked through func_0010f9cc and func_0010f9d4, the owned subobjects at
// +0x340, +0x388 and +0x470 are destroyed and nulled, and the state words, floats and flags
// at +0x138..+0x15c and +0xe8..+0xf4 are reset.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv
//
// Embedded asm: the eighteen unrolled `ldrne`/`cmpne` handle guards are retail's own
// schedule, and one failed lookup keeps its assert barrier as a `DCD` `mov r0, r0` word.

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
// C++ shape: unlink each handle pair the model holds, destroy the owned subobjects at the
// three fixed slots, then clear the state words, floats and flags.
__asm void _ZN5Field9MoveModel14FieldMoveModel16ReleaseResourcesEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0010f2d4
    IMPORT func_0010f87c
    IMPORT func_0010f9cc
    IMPORT func_0010f9d4
    IMPORT func_0032d2b0
    IMPORT func_003ad3a8
    IMPORT func_0042a438
    IMPORT func_0042aa74
    IMPORT func_004c1fd8
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    cmp r0, #0
    beq L_003aadb4
    ldr r0, [r4, #188]
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #1045]
    ldr r0, [r4, #116]
    cmp r0, #0
    ldrne r1, [r4, #832]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #120]
    cmp r0, #0
    ldrne r1, [r4, #836]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #124]
    cmp r0, #0
    ldrne r1, [r4, #840]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #128]
    cmp r0, #0
    ldrne r1, [r4, #856]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #184]
    cmp r0, #0
    ldrne r1, [r4, #900]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #132]
    cmp r0, #0
    ldrne r1, [r4, #860]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #136]
    cmp r0, #0
    ldrne r1, [r4, #864]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #140]
    cmp r0, #0
    ldrne r1, [r4, #868]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #144]
    cmp r0, #0
    ldrne r1, [r4, #872]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #148]
    cmp r0, #0
    ldrne r1, [r4, #876]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #152]
    cmp r0, #0
    ldrne r1, [r4, #880]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #156]
    cmp r0, #0
    ldrne r1, [r4, #844]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #160]
    cmp r0, #0
    ldrne r1, [r4, #884]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #164]
    cmp r0, #0
    ldrne r1, [r4, #888]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #168]
    cmp r0, #0
    ldrne r1, [r4, #892]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #120]
    cmp r0, #0
    ldrne r1, [r4, #904]
    cmpne r1, #0
    blne func_0010f9d4
    ldr r0, [r4, #124]
    cmp r0, #0
    ldrne r1, [r4, #908]
    cmpne r1, #0
    blne func_0010f9d4
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_003aaa88
    ldr r1, [r4, #912]
    cmp r1, #0
    beq L_003aaa7c
    bl func_0010f9d4
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_003aaa88
L_003aaa7c
    ldr r1, [r4, #932]
    cmp r1, #0
    blne func_0010f9d4
L_003aaa88
    ldr r0, [r4, #148]
    cmp r0, #0
    ldrne r1, [r4, #916]
    cmpne r1, #0
    beq L_003aaaac
    bl func_0010f9d4
    ldr r0, [r4, #148]
    ldr r1, [r4, #920]
    bl func_0010f9d4
L_003aaaac
    ldr r0, [r4, #164]
    cmp r0, #0
    ldrne r1, [r4, #924]
    cmpne r1, #0
    blne func_0010f9d4
    ldr r0, [r4, #168]
    cmp r0, #0
    ldrne r1, [r4, #928]
    cmpne r1, #0
    blne func_0010f9d4
    ldr r0, [r4, #172]
    cmp r0, #0
    ldrne r1, [r4, #896]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #176]
    cmp r0, #0
    ldrne r1, [r4, #848]
    cmpne r1, #0
    blne func_0010f9cc
    ldr r0, [r4, #180]
    cmp r0, #0
    ldrne r1, [r4, #852]
    cmpne r1, #0
    blne func_0010f9cc
    mov r8, #0
    str r8, [r4, #936]
    mov r5, r8
    str r8, [r4, #940]
L_003aab20
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #832]
    cmp r0, #0
    beq L_003aab40
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #832]
L_003aab40
    add r5, r5, #1
    cmp r5, #18
    blt L_003aab20
    mov r5, #0
L_003aab50
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #904]
    cmp r0, #0
    beq L_003aab70
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #904]
L_003aab70
    add r5, r5, #1
    cmp r5, #8
    blt L_003aab50
    mov r5, #0
L_003aab80
    add r7, r4, r5, lsl #2
    add r6, r7, #1136
    ldr r0, [r7, #1136]
    cmp r0, #0
    beq L_003aabb4
    ldr r0, [r0, #160]
    ldr r0, [r0, #4]
    bl func_0032d2b0
    ldr r0, [r6]
    DCD 0xe320f000
    bl func_003ad3a8
    str r8, [r6]
    str r8, [r7, #1144]
L_003aabb4
    add r5, r5, #1
    cmp r5, #2
    blt L_003aab80
    ldr r0, [r4, #1176]
    add r5, r4, #1024
    add r5, r5, #152
    cmp r0, #0
    beq L_003aabfc
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r5]
    cmp r0, #0
    beq L_003aabfc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #1176]
L_003aabfc
    ldr r0, [r4, #1180]
    cmp r0, #0
    beq L_003aac24
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    ldr r0, [r0, #216]
    cmp r0, #0
    ldrne r1, [r4, #1180]
    blne func_0010f2d4
    str r8, [r4, #1180]
L_003aac24
    ldr r0, [r4, #312]
    cmp r0, #0
    beq L_003aacac
    str r8, [r4, #332]
    vldr s0, [pc, #380]
    str r8, [r4, #328]
    str r8, [r4, #312]
    vstr s0, [r4, #316]
    vstr s0, [r4, #320]
    vstr s0, [r4, #324]
    mvn r1, #0
    str r1, [r4, #344]
    str r8, [r4, #340]
    ldr r0, [r4, #248]
    cmp r0, #0
    beq L_003aacac
    mov r5, #0
    bl func_004c1fd8
    cmp r0, #0
    DCD 0xe320f000
    bls L_003aaca0
L_003aac78
    ldr r0, [r4, #248]
    mov r2, #0
    mov r1, r5
    bl func_0042aa74
    ldr r0, [r4, #248]
    add r5, r5, #1
    bl func_004c1fd8
    cmp r0, r5
    DCD 0xe320f000
    bhi L_003aac78
L_003aaca0
    ldr r0, [r4, #248]
    mov r1, #0
    bl func_0042a438
L_003aacac
    ldr r0, [r4, #240]
    cmp r0, #0
    beq L_003aad1c
    ldr r0, [r4, #112]
    cmp r0, #0
    ldrne r7, [r4, #248]
    movne r5, #0
    beq L_003aad08
L_003aaccc
    and r0, r5, #255
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r6, r7, r0, lsl #3
    add r0, r6, #276
    bl func_004c239c
    cmp r0, #0
    ldrne r1, [r6, #280]
    ldr r0, [r4, #36]
    moveq r1, #0
    bl func_0010f87c
    add r5, r5, #1
    cmp r5, #14
    bcc L_003aaccc
    b L_003aad18
L_003aad08
    ldr r0, [r4, #248]
    ldr r1, [r0, #4]
    ldr r0, [r4, #36]
    bl func_0010f87c
L_003aad18
    str r8, [r4, #240]
L_003aad1c
    str r8, [r4, #232]
    str r8, [r4, #236]
    str r8, [r4, #244]
    ldr r0, [r4, #360]
    mov r2, #0
    ldr r1, [r0]
    ldr r3, [r1, #28]
    add r1, r4, #364
    blx r3
    ldr r0, [r4, #764]
    cmp r0, #0
    beq L_003aad5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #764]
L_003aad5c
    ldr r0, [r4, #768]
    cmp r0, #0
    beq L_003aad78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #768]
L_003aad78
    ldr r0, [r4, #248]
    cmp r0, #0
    beq L_003aad94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #248]
L_003aad94
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_003aadb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #32]
L_003aadb0
    str r8, [r4, #192]
L_003aadb4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000000
}
}
