// Field::MoveModel::FieldMoveCodeGimmickEncountChase deleting destructor @ 0x003b7988
// (retail span 0x003b7988..0x003b798c, 4 bytes).
// Complete-object destructor has nothing to tear down, so the deleting form is only the
// operator delete call on `this` (vtable slot 0x4).
//
// Image symbol: _ZN5Field9MoveModel32FieldMoveCodeGimmickEncountChaseD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call, which armcc will not
// lay out from a C++ destructor body.

#include <Field/MoveModel/FieldMoveCodeGimmickEncountChase.h>

extern "C"
{
// C++: FieldMoveCodeGimmickEncountChase::~FieldMoveCodeGimmickEncountChase() { }
__asm void _ZN5Field9MoveModel32FieldMoveCodeGimmickEncountChaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
