// Field::MoveModel::FieldMoveCodeNpcMeetShortReturn::~FieldMoveCodeNpcMeetShortReturn @
// 0x003b7950 (retail span 0x003b7950..0x003b7954, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The class adds no member to
// FieldMoveCodeNpc and nothing in the chain needs releasing, so the body is a bare
// return with no vptr store.
//
// Image symbol: _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturnD1Ev
//
// Lane: asm. A destructor whose C++ definition would also emit
// _ZTV<FieldMoveCodeNpcMeetShortReturn> (its first declared virtual) into the TU,
// which retail keeps in the raw data tail.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeNpcMeetShortReturn::~FieldMoveCodeNpcMeetShortReturn()
//   {
//       // nothing to release
//   }

#include <Field/MoveModel/FieldMoveCodeNpcMeetShortReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturnD1Ev()
{
    bx lr
}
}
