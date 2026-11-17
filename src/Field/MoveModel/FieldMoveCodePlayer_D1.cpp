// Field::MoveModel::FieldMoveCodePlayer::~FieldMoveCodePlayer @ 0x003ae48c
// (4-byte retail span, 0x003ae48c..0x003ae490).
//
// Complete-object destructor (vtable slot 0x00). The class adds no members, so
// the body is a bare return.
//
// Image symbol: _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1 pair and the class
// vtable, which retail keeps in the raw data tail; only the D1 slot is pinned.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodePlayer::~FieldMoveCodePlayer()
//   {
//   }

#include <Field/MoveModel/FieldMoveCodePlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev()
{
    bx lr
}
}
