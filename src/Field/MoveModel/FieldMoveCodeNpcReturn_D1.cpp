// Field::MoveModel::FieldMoveCodeNpcReturn::~FieldMoveCodeNpcReturn @ 0x003b4a7c
// (4-byte retail span, 0x003b4a7c..0x003b4a80), vtable slot 0x0.
// The class holds no data members and the FieldMoveCodeNpc base destructor is
// empty too, so the whole body is a bare return.
//
// Image symbol: _ZN5Field9MoveModel22FieldMoveCodeNpcReturnD1Ev
//
// C++ equivalent: `FieldMoveCodeNpcReturn::~FieldMoveCodeNpcReturn() {}`.
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function: armcc would store the vptr through a
// _ZTVN5Field9MoveModel22FieldMoveCodeNpcReturnE reference (retail table
// 0x0064a608) and place the deleting sibling 0x003b4a78 in this TU; _ZTV has no
// scatter region.
#include <Field/MoveModel/FieldMoveCodeNpcReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel22FieldMoveCodeNpcReturnD1Ev()
{
    bx lr
}
}
