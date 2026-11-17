// Field::MoveModel::FieldMoveCodeGimmickEncountPatrol::~FieldMoveCodeGimmickEncountPatrol
// @ 0x003b79b8 (4-byte retail span, 0x003b79b8..0x003b79bc).
// Deleting destructor, primary vtable slot 0x04. The class adds no members and
// its complete destructor is empty, so the whole body is the operator delete
// tail branch.
//
// Image symbol: _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountPatrolD0Ev
//
// Embedded asm: a C++ `~FieldMoveCodeGimmickEncountPatrol() {}` emits the
// complete destructor (a vptr store, where retail's pinned D1 at 0x003b79bc is a
// bare return) together with the deleting one, so the two pinned addresses
// cannot come from one C++ destructor definition.
#include <Field/MoveModel/FieldMoveCodeGimmickEncountPatrol.h>

extern "C"
{
// C++ shape: the deleting destructor armcc generates for
// `~FieldMoveCodeGimmickEncountPatrol() {}`.
__asm void _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountPatrolD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
