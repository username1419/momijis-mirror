// App::PokeList::PokeIconAnim complete-object destructor, vtable slot 0x0 @
// 0x002e3d28 (4-byte retail span, 0x002e3d28..0x002e3d2c).
// The class owns nothing, so retail emits a bare `bx lr`; the animations are
// torn down by their owner.
//
// Image symbol: _ZN3App8PokeList12PokeIconAnimD1Ev
//
// Embedded asm: an empty C++ destructor still emits the D0/D2 variants and a
// vptr store, neither of which fits this 4-byte span.
//
// C++ shape: virtual ~PokeIconAnim() {}
#include <App/PokeList/PokeIconAnim.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeIconAnimD1Ev()
{
    bx lr
}
}
