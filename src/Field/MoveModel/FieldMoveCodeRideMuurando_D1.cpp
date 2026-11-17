// Field::MoveModel::FieldMoveCodeRideMuurando::~FieldMoveCodeRideMuurando @
// 0x003b6044 (4-byte retail span, 0x003b6044..0x003b6048), vtable slot 0x0.
// The class has no members, so its complete destructor is the tail branch into
// the FieldMoveCodePlayer destructor at 0x003ae48c.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeRideMuurandoD1Ev
//
// C++ equivalent: `FieldMoveCodeRideMuurando::~FieldMoveCodeRideMuurando() {}`.
//
// Lane: asm-dtor. A C++ definition is the class's key function, so armcc would
// store the vptr through a _ZTVN5Field9MoveModel25FieldMoveCodeRideMuurandoE
// reference (retail table 0x0064a93c, no scatter region), place the deleting
// sibling 0x003b6034 in this TU, and reach the base destructor through a `bl`
// plus epilogue instead of retail's branch.

#include <Field/MoveModel/FieldMoveCodeRideMuurando.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeRideMuurandoD1Ev()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
    b	_ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
}
}
