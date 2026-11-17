// App::Tool::MsgCursor::~MsgCursor @ 0x002d95ac (retail span 0x002d95ac..0x002d95b0, 4 bytes).
//
// Complete-object destructor of a class whose only member is the vptr, so the body is a bare return: no member
// is released and the vtable store retail already performed at construction is left alone.
//
// Image symbol: _ZN3App4Tool9MsgCursorD1Ev
//
// Lane: asm. `~MsgCursor` is the class key function (include/App/Tool/MsgCursor.h declares it as the first
// virtual), so a C++ definition would make armcc emit `_ZTV9MsgCursor` into this TU while retail keeps the table
// in the raw data tail. The four bytes are also the empty-destructor epilogue itself, `bx lr`, which only exists
// as an out-of-line body because the header pins the symbol.
//
// C++ equivalent:
//   ~MsgCursor() {} // nothing to release; the vptr store belongs to the constructor

#include <App/Tool/MsgCursor.h>

extern "C"
{
__asm void _ZN3App4Tool9MsgCursorD1Ev()
{
    bx lr
}
}
