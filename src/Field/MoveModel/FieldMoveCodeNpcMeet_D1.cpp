// Field::MoveModel::FieldMoveCodeNpcMeet::~FieldMoveCodeNpcMeet @ 0x003aeb50
// (retail span 0x003aeb50..0x003aeb54, 4 bytes).
// Complete-object destructor (vtable slot 0x0): the class adds no data members to
// FieldMoveCodeNpc, so it is a bare return.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeNpcMeetD1Ev
//
// Lane: asm. Destructor lane, measured on this TU: a C++ definition compiles to
// the same 4-byte D1 section and verify_function.py reports `EXACT`, but the
// same definition also emits i._ZN...D0Ev (4 bytes) and defines
// _ZTVN5Field9MoveModel20FieldMoveCodeNpcMeetE with its .constdata copy - the
// destructor is the class's first declared virtual and therefore the key
// function, so the vtable has no scatter region.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeNpcMeet::~FieldMoveCodeNpcMeet() {}

#include <Field/MoveModel/FieldMoveCodeNpcMeet.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveCodeNpcMeetD1Ev()
{
    bx lr
}
}
