// Field::MoveModel::FieldMoveCodeRideSamehader::~FieldMoveCodeRideSamehader @
// 0x003b6308 (retail span 0x003b6308..0x003b630c, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The class holds no data of its
// own, so the body is one branch to FieldMoveCodePlayer's complete destructor at
// 0x003ae48c and no vptr store of its own.
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeRideSamehaderD1Ev
//
// Lane: asm. A destructor; C++ has no separate complete variant to write, and
// defining `~FieldMoveCodeRideSamehader()` would also emit
// _ZTV<FieldMoveCodeRideSamehader> (its first declared virtual), which retail keeps
// in the raw data tail.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeRideSamehader::~FieldMoveCodeRideSamehader()
//   {
//       // FieldMoveCodePlayer::~FieldMoveCodePlayer() runs; nothing of its own
//   }

#include <Field/MoveModel/FieldMoveCodeRideSamehader.h>

extern "C"
{
__asm void _ZN5Field9MoveModel26FieldMoveCodeRideSamehaderD1Ev()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
    b	_ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
}
}
