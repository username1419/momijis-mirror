// Field::MoveModel::FieldMoveCodeFureaiTypeA::~FieldMoveCodeFureaiTypeA @
// 0x003b4d44 (4-byte retail span, 0x003b4d44..0x003b4d48), vtable slot 0x0.
// The class holds no data members and the FieldMoveCodeNpc base destructor is
// empty too, so the whole body is a bare return.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeFureaiTypeAD1Ev
//
// C++ equivalent: `FieldMoveCodeFureaiTypeA::~FieldMoveCodeFureaiTypeA() {}`.
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function: armcc would store the vptr through a
// _ZTVN5Field9MoveModel24FieldMoveCodeFureaiTypeAE reference (retail table
// 0x0064a6d0) and place the deleting sibling 0x003b4d40 in this TU; _ZTV has no
// scatter region.
#include <Field/MoveModel/FieldMoveCodeFureaiTypeA.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeFureaiTypeAD1Ev()
{
    bx lr
}
}
