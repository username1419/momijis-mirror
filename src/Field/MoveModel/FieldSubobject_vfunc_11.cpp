// Field::MoveModel::FieldSubobject::vfunc_11 @ 0x003ad2a0 (retail span
// 0x003ad2a0..0x003ad2e8, 72 bytes).
//
// Applies the caller's transform block to the attached model (primary vtable
// slot 0x2c): when the model at +0xa0 and its word at +0x04 are present, the
// block's +0x0c and +0x18 parts go through two callees and the block itself
// through a tail-called third, in that order.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject12SetTransformEPv
//
// Lane: asm. The pin has no parameter list (`...vfunc_11Ev`) while retail reads
// r1 as the transform block, so the declaration the header carries,
// `vfunc_11(void* pTransform)`, would mangle `...vfunc_11EPv` and no pin exports
// that symbol; the three callees are also unidentified.
//
// C++ equivalent:
//   if (m_pModel != NULL && pModel04 != NULL)             // the model's +0x04
//   {
//       func_0042b140(m_pModel, pTransform + 0x0c);
//       func_0042a1d4(m_pModel, pTransform + 0x18);
//       func_00429c50(m_pModel, pTransform);
//   }

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject12SetTransformEPv()
{
    IMPORT func_00429c50
    IMPORT func_0042a1d4
    IMPORT func_0042b140
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #160]
    mov r5, r1
    cmp r0, #0
    ldrne r1, [r0, #4]
    cmpne r1, #0
    beq L_003ad2e4
    add r1, r5, #12
    bl func_0042b140
    ldr r0, [r4, #160]
    add r1, r5, #24
    bl func_0042a1d4
    ldr r0, [r4, #160]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b func_00429c50
L_003ad2e4
    pop {r4, r5, r6, pc}
}
}
