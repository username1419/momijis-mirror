// Field::MoveModel::FieldMoveCodeTrainerEye::~FieldMoveCodeTrainerEye @
// 0x003b4d38 (4-byte retail span, 0x003b4d38..0x003b4d3c).
// Deleting destructor, primary vtable slot 0x04: one tail branch to operator
// delete. The complete destructor is the bare return pinned at 0x003b4d3c.
//
// Image symbol: _ZN5Field9MoveModel23FieldMoveCodeTrainerEyeD0Ev
//
// Embedded asm: a C++ `~FieldMoveCodeTrainerEye() {}` emits the complete and the
// deleting form from one TU and stores the class vptr in the complete one, while
// retail keeps the complete form as a bare return at its own address.
#include <Field/MoveModel/FieldMoveCodeTrainerEye.h>

extern "C"
{
// C++ shape: the deleting destructor armcc generates for `~FieldMoveCodeTrainerEye() {}`.
__asm void _ZN5Field9MoveModel23FieldMoveCodeTrainerEyeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
