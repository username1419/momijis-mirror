// Field::MoveModel::FieldMoveCodeNpcMeetShortReturn deleting destructor @ 0x003b794c
// (retail span 0x003b794c..0x003b7950, 4 bytes).
// Complete-object destructor is empty, so the deleting form (vtable slot 0x4) is only the
// operator delete tail call.
//
// Image symbol: _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturnD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call, which armcc will not lay
// out from a C++ destructor body.

extern "C"
{
// C++: FieldMoveCodeNpcMeetShortReturn::~FieldMoveCodeNpcMeetShortReturn() { }
__asm void _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturnD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
