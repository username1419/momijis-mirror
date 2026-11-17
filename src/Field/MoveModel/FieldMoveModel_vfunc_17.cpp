// Field::MoveModel::FieldMoveModel::vfunc_17 @ 0x003acae4 (retail span
// 0x003acae4..0x003ace78, 916 bytes).
// Primary vtable slot 0x44: resets the whole movement work area (+0x20..+0x1189)
// to its initial values, first releasing the action object at +0x498 through the
// object's slot 0x48 when one is present.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel8vfunc_17Ev
//
// Lane: assembly, register allocation. The body is roughly 230 stores where armcc
// pairs neighbouring VFP writes into `vstmia {s1-s2}` runs and keeps five pool
// constants (0x00000000, 0x3f800000, 0x0000ffff, 0x47c34ff3, 0x47c35000) in
// retail's order; member-wise C++ assignments keep statement order and produce
// individual `vstr`s. The class header also stops at +0x418 while the body writes
// up to +0x1189, so every field would be an untyped offset.
//
// C++ shape:
//   void FieldMoveModel::vfunc_17()
//   {
//       if (m_pAction498 != NULL) vfunc_18();     // slot 0x48 release
//       ... zero/one/0xffff/100000.0f initial values for the work area ...
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel8vfunc_17Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    cmp r0, #0
    beq L_003acb08
    ldr r0, [r4]
    ldr r1, [r0, #72]
    mov r0, r4
    blx r1
L_003acb08
    mov r0, #0
    vldr s1, [pc, #848]
    str r0, [r4, #40]
    strb r0, [r4, #44]
    vstr s1, [r4, #48]
    vstr s1, [r4, #52]
    vstr s1, [r4, #56]
    vstr s1, [r4, #60]
    vldr s2, [pc, #824]
    vstr s1, [r4, #64]
    add r2, r4, #68
    ldr r3, [pc, #816]
    add r1, r4, #80
    vstmia r2, {s1-s2}
    add r2, r4, #100
    strh r3, [r4, #76]
    vstr s1, [r4, #80]
    vstr s1, [r4, #84]
    vstr s1, [r4, #88]
    vstr s1, [r4, #92]
    vstr s1, [r4, #96]
    mvn ip, #0
    vstmia r2, {s1-s2}
    vmov r2, s1
    str r0, [r4, #108]
    str r0, [r4, #112]
    str r0, [r4, #116]
    str r0, [r4, #120]
    str r0, [r4, #124]
    str r0, [r4, #128]
    str r0, [r4, #132]
    str r0, [r4, #136]
    str r0, [r4, #140]
    str r0, [r1, #64]
    str r0, [r1, #68]
    str r0, [r1, #72]
    str r0, [r1, #76]
    str r0, [r1, #80]
    str r0, [r1, #84]
    str r0, [r1, #88]
    str r0, [r1, #92]
    str r0, [r1, #96]
    str r0, [r1, #100]
    str r0, [r1, #104]
    str r0, [r4, #32]
    str r0, [r4, #188]
    str r0, [r4, #192]
    str r0, [r4, #196]
    str r0, [r4, #200]
    str r0, [r4, #204]
    str ip, [r4, #212]
    str r0, [r4, #216]
    str r0, [r4, #220]
    str r0, [r4, #224]
    str r0, [r4, #228]
    str r0, [r4, #232]
    str r0, [r4, #236]
    str r0, [r4, #240]
    add r1, r4, #252
    str r0, [r4, #244]
    str r0, [r4, #248]
    stm r1, {r0, ip}
    add lr, r4, #276
    str r0, [r4, #260]
    vstr s2, [r4, #264]
    str r2, [r4, #268]
    vstr s1, [r4, #272]
    vstmia lr, {s1-s2}
    vstr s1, [r4, #284]
    vstr s1, [r4, #288]
    vstr s1, [r4, #292]
    vstr s2, [r4, #296]
    vstr s1, [r4, #300]
    vstr s1, [r4, #304]
    vstr s1, [r4, #308]
    str r0, [r4, #312]
    vstr s1, [r4, #316]
    vstr s1, [r4, #320]
    vstr s1, [r4, #324]
    str r0, [r4, #328]
    add r1, r4, #340
    str r0, [r4, #332]
    str r0, [r4, #336]
    stm r1, {r0, ip}
    add ip, r4, #776
    str r0, [r4, #348]
    str r0, [r4, #352]
    str r0, [r4, #356]
    str r0, [r4, #764]
    str r0, [r4, #768]
    str r0, [r4, #360]
    str r0, [r4, #480]
    str r0, [r4, #484]
    str r0, [r4, #488]
    str r0, [r4, #492]
    mov r1, #1
    str r0, [r4, #772]
    stm ip, {r0, r1}
    add ip, r4, #784
    vmov.f32 s0, s1
    add lr, r4, #792
    stm ip, {r0, r3}
    mov ip, #5
    stm lr, {r3, ip}
    add r3, r4, #820
    vstr s0, [r4, #800]
    vstr s0, [r4, #804]
    vstr s0, [r4, #808]
    vstr s2, [r4, #812]
    vstr s0, [r4, #816]
    vstr s0, [r4, #828]
    vmov ip, s2
    vstmia r3, {s1-s2}
    add lr, r4, #1024
    str r0, [r4, #936]
    str r0, [r4, #940]
    vstr s1, [r4, #944]
    vstr s0, [r4, #948]
    vstr s0, [r4, #952]
    vstr s1, [r4, #956]
    vstr s0, [r4, #960]
    vldr s1, [pc, #380]
    vstr s0, [r4, #964]
    vstr s1, [r4, #968]
    vstr s1, [r4, #972]
    vstr s1, [r4, #976]
    strb r0, [r4, #1044]
    strb r0, [r4, #1045]
    strb r1, [r4, #1046]
    strb r1, [r4, #1047]
    add r1, r4, #1024
    add r1, r1, #24
    add lr, lr, #44
    vstr s0, [r1]
    vstr s0, [r1, #4]
    vstr s0, [r1, #8]
    vmov r1, s0
    add r3, r4, #1024
    str r1, [r4, #1064]
    str r2, [r4, #1060]
    stm lr, {r1, ip}
    add r1, r4, #1024
    add r1, r1, #52
    vstr s0, [r1]
    vstr s0, [r1, #4]
    vstr s0, [r1, #8]
    str r2, [r4, #1100]
    vstr s0, [r3, #80]
    vstr s0, [r3, #84]
    vstr s2, [r3, #88]
    add r1, r4, #1088
    vldr s1, [pc, #264]
    vstr s2, [r1]
    vstr s2, [r1, #4]
    vstr s2, [r1, #8]
    str r0, [r4, #1116]
    str r0, [r4, #1120]
    vstr s0, [r3, #100]
    mov r1, #50
    str r0, [r4, #1132]
    str r1, [r4, #1128]
    str r0, [r4, #1176]
    add r1, r4, #1024
    str r0, [r4, #1168]
    add r1, r1, #4
    str r0, [r4, #1172]
    str r0, [r4, #1180]
    vstr s0, [r1]
    vstr s2, [r1, #4]
    vstr s0, [r1, #8]
    vstr s0, [r1, #12]
    str r0, [r4, #1184]
    vstr s1, [r4, #980]
    vstr s1, [r4, #984]
    vstr s1, [r4, #988]
    vstr s0, [r4, #992]
    vstr s1, [r4, #996]
    vstr s1, [r4, #1000]
    vstr s1, [r4, #1004]
    vstr s0, [r4, #1008]
    vstr s1, [r4, #1012]
    add r1, r4, #1012
    vstr s1, [r4, #1016]
    vstr s1, [r4, #1020]
    vstr s0, [r1, #12]
    mov r2, #0
    mov r1, r2
L_003acdf4
    add r3, r4, r2, lsl #2
    add r2, r2, #1
    add r1, r1, #2
    add ip, r4, r2, lsl #2
    str r0, [r3, #832]
    cmp r1, #18
    add r2, r2, #1
    str r0, [ip, #832]
    blt L_003acdf4
    str r0, [r4, #904]
    str r0, [r4, #908]
    str r0, [r4, #912]
    str r0, [r4, #916]
    str r0, [r4, #920]
    str r0, [r4, #924]
    str r0, [r4, #928]
    str r0, [r4, #932]
    str r0, [r4, #1136]
    str r0, [r4, #1144]
    str r0, [r4, #1152]
    str r0, [r4, #1160]
    str r0, [r4, #1140]
    str r0, [r4, #1148]
    str r0, [r4, #1156]
    str r0, [r4, #1164]
    strb r0, [r4, #1188]
    strb r0, [r4, #1189]
    pop {r4, pc}
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x0000ffff
    DCD 0x47c34ff3
    DCD 0x47c35000      ; 100000f
}
}
