// Field::MoveModel::FieldMoveModel::vfunc_20 @ 0x003a9268 (612-byte retail span,
// 0x003a9268..0x003a94cc; the last word is the 1.0f literal).
// Primary vtable slot 0x50, the per-frame model update. It first services the
// pending joint-position request (the flag at +0x150, armed only when the model
// pointer at +0xd8 and the setup pointer at +0xe0 are both clear) by walking the
// chara model's joint count at +0x6c and feeding each joint to the model's joint
// setter, clears the flag, then advances the interest-speed block at +0x13c and
// the state countdown at +0x148, dispatches the model's rotation slot (+0x18) and
// the action word at +0xc8, and finally refreshes the joint and rotation copies at
// +0x418/+0x424 into +0x434/+0x44c, writing the 1.0f scale to +0x440..+0x448.
//
// FieldMoveModelPlayer overrides this slot with its own animation bookkeeping
// (src/Field/MoveModel/FieldMoveModelPlayer_vfunc_20.cpp).
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel15UpdateAnimationEv
//
// Embedded asm: the pin spells the slot with no arguments (`...8vfunc_20Ev`) while
// retail reads r1 into r7 on entry and passes it to func_004c0af0/func_004c09e0
// (the caller's model handle); the C++ spelling
// (include/Field/MoveModel/FieldMoveModel.h declares `vfunc_20(void* pArg)`)
// mangles as `...8vfunc_20EPv` and cannot fill the pinned region. The body's
// `ldreq`/`cmpeq`/`movne` chains and its `ldm`/`stm` pair copies also keep retail's
// fused forms.
#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
// C++ shape (with the pin respelled to ...8vfunc_20EPv):
//   if (m_pModel168 == NULL && m_pModel224 == NULL) { m_flags150 = 1; }
//   else if (m_flags150 != 0)
//   {
//       u32 jointCount = func_004c0af0(pModel, m_jointList6c);
//       for (u32 i = 0; i < jointCount; i++)
//           func_0042a378(m_pCharaModelF8, func_004c09e0(pModel, m_jointList6c, i));
//       m_flags150 = 0;
//   }
//   if (m_pTarget138 != NULL)
//   {
//       if (m_flags14c == 0 && m_pJoint154 != NULL && ... ) { func_004c1fe4(...); copy into +0x13c }
//       func_0042a438(m_pCharaModelF8, m_interest13c);
//       if (m_pAction138 != NULL) dispatch slot +0x64 of the action's vtable
//   }
//   func_00420220(m_pCharaModelF8);
//   tick m_countdown148 at +0x148, clearing +0x138/+0x14c when it reaches zero
//   ...
__asm void _ZN5Field9MoveModel14FieldMoveModel15UpdateAnimationEv()
{
    IMPORT func_00420220
    IMPORT func_0042a378
    IMPORT func_0042a438
    IMPORT func_004c09e0
    IMPORT func_004c0af0
    IMPORT func_004c1acc
    IMPORT func_004c1c8c
    IMPORT func_004c1fe4
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #216]
    mov r7, r1
    mov r8, #0
    cmp r0, #0
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    movne r0, #1
    strne r0, [r4, #336]
    beq L_003a92b4
L_003a9298
    ldr r0, [r4, #312]
    cmp r0, #0
    beq L_003a9378
    ldr r0, [r4, #332]
    cmp r0, #0
    beq L_003a9308
    b L_003a9368
L_003a92b4
    ldr r0, [r4, #336]
    cmp r0, #0
    beq L_003a9298
    ldr r1, [r4, #108]
    mov r0, r7
    bl func_004c0af0
    subs r6, r0, #0
    mov r5, #0
    bls L_003a9300
L_003a92d8
    ldr r1, [r4, #108]
    mov r2, r5
    mov r0, r7
    bl func_004c09e0
    ldr r0, [r4, #248]
    mov r1, r5
    bl func_0042a378
    add r5, r5, #1
    cmp r6, r5
    bhi L_003a92d8
L_003a9300
    str r8, [r4, #336]
    b L_003a9298
L_003a9308
    ldr r0, [r4, #340]
    cmp r0, #0
    ldrne r1, [r0, #192]
    cmpne r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003a9350
    ldr r1, [r0, #248]
    ldr r2, [r4, #344]
    add r5, r4, #316
    mov r0, sp
    bl func_004c1fe4
    ldr r0, [sp]
    str r0, [r5]
    ldr r0, [sp, #4]
    str r0, [r5, #4]
    ldr r0, [sp, #8]
    str r0, [r5, #8]
L_003a9350
    ldr r0, [r4, #248]
    add r1, r4, #316
    bl func_0042a438
    ldr r0, [r4, #312]
    cmp r0, #0
    beq L_003a9378
L_003a9368
    ldr r0, [r4, #248]
    ldr r1, [r0]
    ldr r1, [r1, #100]
    blx r1
L_003a9378
    ldr r0, [r4, #248]
    bl func_00420220
    ldr r0, [r4, #332]
    cmp r0, #0
    beq L_003a93b4
    ldr r0, [r4, #328]
    mov r1, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r4, #328]
    movle r0, r1
    cmp r0, #0
    str r0, [r4, #328]
    strle r8, [r4, #312]
    strle r8, [r4, #332]
L_003a93b4
    ldr r0, [r4, #216]
    cmp r0, #0
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    bne L_003a93dc
    ldr r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #16]
    add r1, r4, #364
    blx r2
L_003a93dc
    ldr r0, [r4, #232]
    cmp r0, #0
    bne L_003a9428
    ldr r1, [r4, #200]
    mov r0, #512
    bics r0, r0, r1
    bne L_003a9418
    ldr r0, [r4]
    ldr r1, [r0, #24]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldreq r0, [r4, #224]
    cmpeq r0, #0
    beq L_003a9428
L_003a9418
    ldr r0, [r4]
    ldr r1, [r0, #92]
    mov r0, r4
    blx r1
L_003a9428
    ldr r0, [r4, #248]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    add r5, r4, #1024
    strb r0, [r4, #1046]
    ldr r0, [r4, #248]
    add r5, r5, #24
    bl func_004c1acc
    ldr r1, [r0]
    str r1, [r5]
    ldr r1, [r0, #4]
    str r1, [r5, #4]
    ldr r0, [r0, #8]
    str r0, [r5, #8]
    ldr r0, [r4, #248]
    bl func_004c1c8c
    ldm r0, {r1, r2, r3, ip}
    add r6, r4, #1024
    add r6, r6, #36
    add r0, r4, #1024
    add r0, r0, #76
    stm r6, {r1, r2, r3, ip}
    add r1, r4, #1024
    add r1, r1, #36
    ldr r2, [r5]
    vldr s0, [pc, #48]
    str r2, [r4, #1076]
    ldr r2, [r5, #4]
    str r2, [r4, #1080]
    ldr r2, [r5, #8]
    str r2, [r4, #1084]
    ldm r1, {r1, r2, r3, ip}
    add r4, r4, #1088
    stm r0, {r1, r2, r3, ip}
    vstr s0, [r4]
    vstr s0, [r4, #4]
    vstr s0, [r4, #8]
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x3f800000
}
}
