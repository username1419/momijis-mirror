// App::PokeList::PokeListFrame::~PokeListFrame @ 0x002e9ca4 (4-byte retail span,
// 0x002e9ca4..0x002e9ca8).
//
// Complete destructor of an empty class body: the 4 bytes are the `mov r0, r0`
// interworking barrier and the body falls through into
// PokeListBaseFrame's destructor at 0x002e9ca8, which runs on this class's
// behalf.
//
// Image symbol: _ZN3App8PokeList13PokeListFrameD1Ev
//
// Lane: asm. The only instruction is the `mov r0, r0` barrier; a C++ definition
// emits the base destructor call instead.
//
// C++ equivalent:
//   PokeListFrame::~PokeListFrame() {}   // empty body, base destructor next

#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrameD1Ev()
{
    mov r0, r0
}
}
