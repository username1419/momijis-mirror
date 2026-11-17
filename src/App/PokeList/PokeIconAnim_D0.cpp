// App::PokeList::PokeIconAnim::~PokeIconAnim @ 0x002e3d24 (4-byte retail span,
// 0x002e3d24..0x002e3d28).
//
// Deleting destructor: branches straight to operator delete. The class owns
// nothing, so no member teardown precedes it.
//
// Image symbol: _ZN3App8PokeList12PokeIconAnimD0Ev
//
// Lane: asm. The `D0` group pin: a C++ destructor definition also emits `D1`
// and `D2`, and the destructor is the class key function, whose vtable retail
// keeps in the raw data tail.
//
// C++ equivalent:
//   PokeIconAnim::~PokeIconAnim() {}   // deleting variant, then operator delete(this)

#include <App/PokeList/PokeIconAnim.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeIconAnimD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
