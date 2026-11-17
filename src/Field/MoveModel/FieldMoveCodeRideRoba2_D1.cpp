// Field::MoveModel::FieldMoveCodeRideRoba2::~FieldMoveCodeRideRoba2 @ 0x003ae488 (retail
// span 0x003ae488..0x003ae48c, 4 bytes).
// Complete-object destructor of a class with no members: no base call and no vptr store
// survive, so the whole span is the 4-byte filler.
//
// Image symbol: _ZN5Field9MoveModel22FieldMoveCodeRideRoba2D1Ev
//
// Embedded asm: the C++ destructor body compiles to no instructions at all, so retail's
// `mov r0, r0` filler has to be written out to keep the 4-byte span.

#include <Field/MoveModel/FieldMoveCodeRideRoba2.h>

extern "C"
{
// C++: FieldMoveCodeRideRoba2::~FieldMoveCodeRideRoba2() { }
__asm void _ZN5Field9MoveModel22FieldMoveCodeRideRoba2D1Ev()
{
    mov r0, r0
}
}
