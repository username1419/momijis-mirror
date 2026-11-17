// Field::MoveModel::FieldMoveCodeNpcLook::~FieldMoveCodeNpcLook @ 0x003aeb38
// (4-byte retail span, 0x003aeb38..0x003aeb3c), vtable slot 0x0.
// The class holds no data members and the FieldMoveCodeNpc base destructor is
// empty too, so the whole body is a bare return.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeNpcLookD1Ev
//
// C++ equivalent: `FieldMoveCodeNpcLook::~FieldMoveCodeNpcLook() {}`.
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function: armcc would store the vptr through a
// _ZTVN5Field9MoveModel20FieldMoveCodeNpcLookE reference (retail table
// 0x0064a404) and place the deleting sibling 0x003aeb34 in this TU; _ZTV has no
// scatter region.
#include <Field/MoveModel/FieldMoveCodeNpcLook.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveCodeNpcLookD1Ev()
{
    bx lr
}
}
