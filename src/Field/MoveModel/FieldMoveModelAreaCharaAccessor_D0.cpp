// Field::MoveModel::FieldMoveModelAreaCharaAccessor deleting destructor @ 0x003b7970
// (retail span 0x003b7970..0x003b7974, 4 bytes).
// Complete-object destructor is empty, so the deleting form (vtable slot 0x4) is only the
// operator delete tail call.
//
// Image symbol: _ZN5Field9MoveModel31FieldMoveModelAreaCharaAccessorD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call, which armcc will not lay
// out from a C++ destructor body.

extern "C"
{
// C++: FieldMoveModelAreaCharaAccessor::~FieldMoveModelAreaCharaAccessor() { }
__asm void _ZN5Field9MoveModel31FieldMoveModelAreaCharaAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
