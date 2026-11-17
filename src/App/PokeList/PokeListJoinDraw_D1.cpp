// App::PokeList::PokeListJoinDraw complete-object destructor, vtable slot 0x0 @
// 0x002e9250 (4-byte retail span, 0x002e9250..0x002e9254).
// The class adds no members that need teardown, so retail tail-calls the
// App::PokeList::PokeListBaseDraw destructor.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDrawD1Ev
//
// Embedded asm: the body is a bare tail branch with no vptr store; a C++
// destructor definition would emit the D0/D2 variants and reference
// _ZTVN3App8PokeList16PokeListJoinDrawE, which has no scatter region.
//
// C++ shape: virtual ~PokeListJoinDraw() {}
#include <App/PokeList/PokeListJoinDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDrawD1Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    b _ZN3App8PokeList16PokeListBaseDrawD1Ev
}
}
