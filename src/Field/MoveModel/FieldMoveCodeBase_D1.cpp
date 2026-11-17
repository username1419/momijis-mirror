// Field::MoveModel::FieldMoveCodeBase::~FieldMoveCodeBase @ 0x003adfdc (retail
// span 0x003adfdc..0x003adfe0, 4 bytes).
// Complete-object destructor of the move-code interface (vtable slot 0x0): the
// class has no data members, so it is a bare return.
//
// Image symbol: _ZN5Field9MoveModel17FieldMoveCodeBaseD1Ev
//
// Lane: asm. Destructor lane: the destructor is the class's first declared
// virtual, so a C++ definition makes it the key function and emits _ZTV plus
// .constdata__ZTV; the D0/D1/D2 trio comes out of the same definition too
// (measured on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeBase::~FieldMoveCodeBase() {}

#include <Field/MoveModel/FieldMoveCodeBase.h>

extern "C"
{
__asm void _ZN5Field9MoveModel17FieldMoveCodeBaseD1Ev()
{
    bx lr
}
}
