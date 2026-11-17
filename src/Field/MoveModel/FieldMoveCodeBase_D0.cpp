// Field::MoveModel::FieldMoveCodeBase::~FieldMoveCodeBase @ 0x003adfd8 (4-byte
// retail span, 0x003adfd8..0x003adfdc).
// Deleting destructor, primary vtable slot 0x04: one tail branch to operator
// delete. Retail's complete destructor is the bare return at 0x003adfdc, which
// has its own pinned TU.
//
// Image symbol: _ZN5Field9MoveModel17FieldMoveCodeBaseD0Ev
//
// Embedded asm: a C++ `~FieldMoveCodeBase() {}` emits the complete and the
// deleting form from the same TU, and its complete form stores the class vptr,
// while retail's complete form is a bare return pinned at a different address.
#include <Field/MoveModel/FieldMoveCodeBase.h>

extern "C"
{
// C++ shape: the deleting destructor armcc generates for `~FieldMoveCodeBase() {}`.
__asm void _ZN5Field9MoveModel17FieldMoveCodeBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
