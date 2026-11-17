// App::PokeList::PokeListDraw::~PokeListDraw (deleting) @ 0x002e5490 (16-byte
// retail span, 0x002e5490..0x002e54a0).
// Vtable slot 0x18, the deleting destructor: it runs the PokeListBaseDraw
// complete-object destructor at 0x002e86cc and then frees the object through
// _ZdlPv in the tail position.
//
// Image symbol: _ZN3App8PokeList12PokeListDrawD0Ev
//
// Lane: asm, destructor. One C++ destructor definition emits the D1 and D0 pair
// plus a `_ZTV` reference, while retail pins D0 here alone.
//
// C++ equivalent:
//   App::PokeList::PokeListDraw::~PokeListDraw() { this->~PokeListDraw(); operator delete(this); }
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDrawD0Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App8PokeList16PokeListBaseDrawD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
