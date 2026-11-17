// App::PokeList::PokeListDraw::~PokeListDraw @ 0x002e86c8 (retail span
// 0x002e86c8..0x002e86cc, 4 bytes).
// Complete-object destructor. The class adds nothing to its base, so the body is
// the interworking barrier word alone and the base destructor at 0x002e86cc runs
// on this class's behalf by fall-through.
//
// Image symbol: _ZN3App8PokeList12PokeListDrawD1Ev
//
// Lane: asm, `mov r0,r0` plus destructor. The barrier word is interworking
// padding C++ never re-emits, and `~PokeListDraw() {}` would emit the D0/D2
// variants as well, each pinned to its own scatter region
// (notes/asm_to_cpp.md, destructors).
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDrawD1Ev()
{
    mov r0, r0
}
}
