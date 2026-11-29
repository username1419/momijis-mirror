// Field::MoveModel::FieldFacialAnimeMouth vtable slot 0x20: stores the talk
// model and stops the base playback through vtable slot 0x2c.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void Field::MoveModel::FieldFacialAnimeMouth::SetModel(u32 pModel)
//   {
//       m_target114 = pModel;
//       this->vfunc_11(0);
//   }
//
// Retail span 0x003b145c..0x003b1470 (20 bytes).

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouth8SetModelEj()
{
    str r1, [r0, #0x114]
    ldr r1, [r0]
    ldr r2, [r1, #0x2c]
    mov r1, #0
    bx r2
}
}
