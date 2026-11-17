// Field::MoveModel::FieldMoveCodeNpcLookShort::~FieldMoveCodeNpcLookShort @
// 0x003b5a28 (4-byte retail span, 0x003b5a28..0x003b5a2c).
// Deleting destructor, primary vtable slot 0x04: one tail branch to operator
// delete. The complete destructor is the bare return pinned at 0x003b5a2c.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeNpcLookShortD0Ev
//
// Embedded asm: a C++ `~FieldMoveCodeNpcLookShort() {}` emits the complete and
// the deleting form from one TU and stores the class vptr in the complete one,
// while retail keeps the complete form as a bare return at its own address.
#include <Field/MoveModel/FieldMoveCodeNpcLookShort.h>

extern "C"
{
// C++ shape: the deleting destructor armcc generates for
// `~FieldMoveCodeNpcLookShort() {}`.
__asm void _ZN5Field9MoveModel25FieldMoveCodeNpcLookShortD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
