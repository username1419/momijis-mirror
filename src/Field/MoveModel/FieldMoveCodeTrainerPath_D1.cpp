// Field::MoveModel::FieldMoveCodeTrainerPath::~FieldMoveCodeTrainerPath @
// 0x003b52b0 (4-byte retail span, 0x003b52b0..0x003b52b4), vtable slot 0x0.
// The class holds no data members and the FieldMoveCodeNpc base destructor is
// empty too, so the whole body is a bare return.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeTrainerPathD1Ev
//
// C++ equivalent: `FieldMoveCodeTrainerPath::~FieldMoveCodeTrainerPath() {}`.
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function: armcc would store the vptr through a
// _ZTVN5Field9MoveModel24FieldMoveCodeTrainerPathE reference (retail table
// 0x0064a7bc) and place the deleting sibling 0x003b52ac in this TU; _ZTV has no
// scatter region.
#include <Field/MoveModel/FieldMoveCodeTrainerPath.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeTrainerPathD1Ev()
{
    bx lr
}
}
