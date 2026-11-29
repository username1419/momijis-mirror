// Field::MoveModel::FieldMoveModel::IsVisible @ 0x004bb2c0 (retail span
// 0x004bb2c0..0x004bb2f4, 52 bytes).
// Primary vtable slot 0x18: forwards to the model's slot 6 when the model instance
// node exists and normalises the answer to 0/1.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel9IsVisibleEv
//
// Lane: assembly, arity. The header declares `IsVisible(void* pArg)` and retail
// forwards r1, but the image symbol is pinned `Ev`: the C++ definition mangles as
// `...IsVisibleEPv` and stops matching the `:gdef:` pin (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   bool FieldMoveModel::IsVisible(void* pArg)
//   {
//       return m_pModel != NULL && m_pModel->IsVisible(pArg) != 0;
//   }

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel9IsVisibleEv()
{
    push {r4, lr}
    ldr r0, [r0, #248]
    cmp r0, #0
    ldrne r1, [r0, #4]
    cmpne r1, #0
    moveq r0, #0
    beq L_004bb2f0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    movne r0, #1
L_004bb2f0
    pop {r4, pc}
}
}
