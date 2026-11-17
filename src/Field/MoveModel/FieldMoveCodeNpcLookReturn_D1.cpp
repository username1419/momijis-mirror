// Field::MoveModel::FieldMoveCodeNpcLookReturn::~FieldMoveCodeNpcLookReturn @
// 0x003b605c (retail span 0x003b605c..0x003b6060, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The class adds no member to
// FieldMoveCodeNpc and nothing in the chain needs releasing, so the body is a bare
// return with no vptr store.
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturnD1Ev
//
// Lane: asm. A destructor whose C++ definition would also emit
// _ZTV<FieldMoveCodeNpcLookReturn> (its first declared virtual) into the TU, which
// retail keeps in the raw data tail.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeNpcLookReturn::~FieldMoveCodeNpcLookReturn()
//   {
//       // nothing to release
//   }

#include <Field/MoveModel/FieldMoveCodeNpcLookReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturnD1Ev()
{
    bx	lr
}
}
