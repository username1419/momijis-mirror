// App::Tool::MsgCursor deleting destructor @ 0x002d95a8 (retail span 0x002d95a8..0x002d95ac,
// 4 bytes), vtable slot 0x4.
// MsgCursor has nothing but the virtual destructor and no data of its own, so the deleting form is
// operator delete on `this` with nothing to tear down first.
//
// Image symbol: _ZN3App4Tool9MsgCursorD0Ev
//
// Embedded asm: the whole body is the fixed `b _ZdlPv` tail call of an empty deleting destructor,
// with no code of its own for a C++ body to produce.

#include <App/Tool/MsgCursor.h>

extern "C"
{
// C++ shape: App::Tool::MsgCursor::~MsgCursor() { operator delete(this); }
__asm void _ZN3App4Tool9MsgCursorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
