// Field::MoveModel::FieldMoveCodeNpcLookShort::~FieldMoveCodeNpcLookShort
// @ 0x003b5a2c (retail span 0x003b5a2c..0x003b5a30, 4 bytes).
// Complete-object destructor (vtable slot 0x0): the class adds no data members to
// FieldMoveCodeNpc, so it is a bare return.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeNpcLookShortD1Ev
//
// Lane: asm. Destructor lane: the destructor is the class's first declared
// virtual, so a C++ definition makes it the key function and emits _ZTV plus
// .constdata__ZTV, and the same definition adds the D0/D1/D2 trio (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeNpcLookShort::~FieldMoveCodeNpcLookShort() {}

#include <Field/MoveModel/FieldMoveCodeNpcLookShort.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeNpcLookShortD1Ev()
{
    bx	lr
}
}
