// Field::MoveModel::FieldMoveCodeNpcLookReturn deleting destructor @ 0x003b6058 (retail
// span 0x003b6058..0x003b605c, 4 bytes).
// Complete-object destructor has nothing to tear down, so the deleting form is only the
// operator delete call on `this` (vtable slot 0x4).
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturnD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail branch, which armcc will not
// lay out from a C++ destructor body.

#include <Field/MoveModel/FieldMoveCodeNpcLookReturn.h>

extern "C"
{
// C++: FieldMoveCodeNpcLookReturn::~FieldMoveCodeNpcLookReturn() { }
__asm void _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturnD0Ev()
{
    IMPORT _ZdlPv
    b	_ZdlPv
}
}
