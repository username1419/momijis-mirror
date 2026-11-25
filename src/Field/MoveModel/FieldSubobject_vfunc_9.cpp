// Field::MoveModel::FieldSubobject::vfunc_9 @ 0x003ad27c (retail span
// 0x003ad27c..0x003ad2a0, 36 bytes).
//
// Forwards to the model's vtable slot 5 (0x14) when the model at +0xa0 and its
// word at +0x04 exist (primary vtable slot 0x24), passing the caller's r1
// through untouched; without a model it just returns.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject10SetVisibleEb
//
// Lane: asm. The pin declares no parameter (`...vfunc_9Ev`) while retail
// forwards r1 to the model, so a C++ `vfunc_9(void* pArg)` would mangle
// `...vfunc_9EPv`; the forward itself is the indirect `bx r2` through the model's
// primary vptr.
//
// C++ equivalent:
//   if (m_pModel != NULL && pModel04 != NULL)      // the model's +0x04
//       m_pModel->vfunc_5(pArg);                   // model slot 0x14

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject10SetVisibleEb()
{
    ldr r0, [r0, #160]
    cmp r0, #0
    ldrne r2, [r0, #4]
    cmpne r2, #0
    beq L_003ad29c
    ldr r2, [r0]
    ldr r2, [r2, #20]
    bx r2
L_003ad29c
    bx lr
}
}
