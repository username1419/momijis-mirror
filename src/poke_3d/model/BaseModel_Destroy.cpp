// poke_3d::model::BaseModel::Destroy @ 0x0042b0b8 (retail span
// 0x0042b0b8..0x0042b13c, 132 bytes). Vtable slot 0x8; callers use it instead of
// the destructor.
// It releases the model instance at +0x4 through its deleting slot, then deletes
// the animation controller at +0x20, the animation state at +0xcc and the joint
// transform array at +0xd4 (`operator delete[]`). Each field is cleared only after
// its release, and a NULL field skips its whole block.
//
// Image symbol: _ZN7poke_3d5model9BaseModel7DestroyEv
//
// Embedded asm: retail keeps a `nop; nop` between each destructor call and the
// operator delete that follows it, a scheduling artefact no C++ source produces.

// C++: void poke_3d::model::BaseModel::Destroy()
// {
//     if (m_pModelNode04 != NULL) { delete m_pModelNode04; m_pModelNode04 = NULL; }
//     if (m_pAnimationController20 != NULL) { delete m_pAnimationController20; ... }
//     if (m_pAnimStatecc != NULL) { delete m_pAnimStatecc; ... }
//     if (m_pJointTransformsd4 != NULL) { delete[] m_pJointTransformsd4; ... }
// }
extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel7DestroyEv()
{
    IMPORT func_00301810
    IMPORT _ZdaPv
    IMPORT func_0036b6bc
    IMPORT func_0036f88c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #0
    beq |L0042b0e0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
|L0042b0e0|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0042b100|
    bl func_0036f88c
    nop
    nop
    bl func_00301810
    str r5, [r4, #32]
|L0042b100|
    ldr r0, [r4, #204]
    cmp r0, #0
    beq |L0042b120|
    bl func_0036b6bc
    nop
    nop
    bl func_00301810
    str r5, [r4, #204]
|L0042b120|
    ldr r0, [r4, #212]
    cmp r0, #0
    beq |L0042b138|
    sub r0, r0, #8
    bl _ZdaPv
    str r5, [r4, #212]
|L0042b138|
    pop {r4, r5, r6, pc}
}
}
