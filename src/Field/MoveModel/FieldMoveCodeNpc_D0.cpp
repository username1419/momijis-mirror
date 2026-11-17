// Field::MoveModel::FieldMoveCodeNpc deleting destructor @ 0x003adfb8 (retail span
// 0x003adfb8..0x003adfbc, 4 bytes).
// Complete-object destructor is empty, so the deleting form (vtable slot 0x4) is only the
// operator delete tail call.
//
// Image symbol: _ZN5Field9MoveModel16FieldMoveCodeNpcD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call, which armcc will not lay
// out from a C++ destructor body.

#include <Field/MoveModel/FieldMoveCodeNpc.h>

extern "C"
{
// C++: FieldMoveCodeNpc::~FieldMoveCodeNpc() { }
__asm void _ZN5Field9MoveModel16FieldMoveCodeNpcD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
