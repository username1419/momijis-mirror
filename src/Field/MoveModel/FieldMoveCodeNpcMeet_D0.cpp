// Field::MoveModel::FieldMoveCodeNpcMeet::~FieldMoveCodeNpcMeet @ 0x003aeb4c
// (4-byte retail span, 0x003aeb4c..0x003aeb50).
// Deleting destructor, primary vtable slot 0x04: one tail branch to operator
// delete. The complete destructor is the bare return pinned at 0x003aeb50.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeNpcMeetD0Ev
//
// Embedded asm: a C++ `~FieldMoveCodeNpcMeet() {}` emits the complete and the
// deleting form from one TU and stores the class vptr in the complete one, while
// retail keeps the complete form as a bare return at its own address.
#include <Field/MoveModel/FieldMoveCodeNpcMeet.h>

extern "C"
{
// C++ shape: the deleting destructor armcc generates for `~FieldMoveCodeNpcMeet() {}`.
__asm void _ZN5Field9MoveModel20FieldMoveCodeNpcMeetD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
