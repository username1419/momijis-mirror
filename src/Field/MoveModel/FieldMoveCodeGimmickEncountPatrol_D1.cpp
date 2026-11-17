// Field::MoveModel::FieldMoveCodeGimmickEncountPatrol::~FieldMoveCodeGimmickEncountPatrol
// @ 0x003b79bc (retail span 0x003b79bc..0x003b79c0, 4 bytes).
// Complete-object destructor (vtable slot 0x0): the class adds no data members to
// FieldMoveCodeNpc, so it is a bare return.
//
// Image symbol: _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountPatrolD1Ev
//
// Lane: asm. Destructor lane: the destructor is the class's first declared
// virtual, so a C++ definition makes it the key function and emits _ZTV plus
// .constdata__ZTV, and the same definition adds the D0/D1/D2 trio (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp: the D1 section is EXACT at
// 4 bytes while the TU defines the two vtable sections).
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeGimmickEncountPatrol::~FieldMoveCodeGimmickEncountPatrol() {}

#include <Field/MoveModel/FieldMoveCodeGimmickEncountPatrol.h>

extern "C"
{
__asm void _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountPatrolD1Ev()
{
    bx lr
}
}
