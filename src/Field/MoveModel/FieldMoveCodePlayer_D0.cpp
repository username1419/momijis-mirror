// Field::MoveModel::FieldMoveCodePlayer::~FieldMoveCodePlayer (deleting) @ 0x003ae484
// (retail span 0x003ae484..0x003ae488, 4 bytes).
// The deleting destructor of the player move code (vtable slot 0x4). The base
// destructor is empty and the class owns nothing, so the slot is only a tail call to
// operator delete.
//
// Image symbol: _ZN5Field9MoveModel19FieldMoveCodePlayerD0Ev
//
// Lane: assembly. Only the deleting half of a destructor. C++ emits D0, D1 and D2
// from one `~FieldMoveCodePlayer()` definition, and the destructor is the first
// virtual declared in the class body, so this TU would also be the class's key
// function and emit _ZTVN5Field9MoveModel19FieldMoveCodePlayerE, which retail keeps
// in the raw data tail (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveCodePlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldMoveCodePlayerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
