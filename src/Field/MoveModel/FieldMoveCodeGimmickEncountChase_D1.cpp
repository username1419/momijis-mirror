// Field::MoveModel::FieldMoveCodeGimmickEncountChase::~FieldMoveCodeGimmickEncountChase @
// 0x003b798c (retail span 0x003b798c..0x003b7990, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The class adds no member to
// FieldMoveCodeNpc and nothing in the chain needs releasing, so retail emits a bare
// return and no vptr store.
//
// Image symbol: _ZN5Field9MoveModel32FieldMoveCodeGimmickEncountChaseD1Ev
//
// Lane: asm. A destructor whose C++ definition would also emit
// _ZTV<FieldMoveCodeGimmickEncountChase> (its first declared virtual) into the TU,
// which retail keeps in the raw data tail.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeGimmickEncountChase::~FieldMoveCodeGimmickEncountChase()
//   {
//       // nothing to release
//   }

#include <Field/MoveModel/FieldMoveCodeGimmickEncountChase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel32FieldMoveCodeGimmickEncountChaseD1Ev()
{
    bx lr
}
}
