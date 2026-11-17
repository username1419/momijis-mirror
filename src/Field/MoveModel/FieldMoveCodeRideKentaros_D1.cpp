// Field::MoveModel::FieldMoveCodeRideKentaros::~FieldMoveCodeRideKentaros @
// 0x003b5d3c (retail span 0x003b5d3c..0x003b5d40, 4 bytes).
// Complete-object destructor (primary vtable slot 0x00). The class has no members,
// so it is the single `b` tail call into the FieldMoveCodePlayer destructor.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeRideKentarosD1Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ `~FieldMoveCodeRideKentaros()` would emit `_ZTV` into this
// section; the whole 4-byte body is the linker's tail call to D1, which a C++
// destructor body does not own.
//
// C++ equivalent: FieldMoveCodeRideKentaros::~FieldMoveCodeRideKentaros() {}

#include <Field/MoveModel/FieldMoveCodeRideKentaros.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeRideKentarosD1Ev()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
    b	_ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
}
}
