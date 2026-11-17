// App::Event::WazaOmoidasiEvent::~WazaOmoidasiEvent @ 0x002dda18 (retail span
// 0x002dda18..0x002dda1c, 4 bytes, no literal pool).
//
// Complete-object destructor, vtable slot 0x0. The class adds no member to
// GameSys::GameEvent, so the whole body is the branch into the base destructor
// at 0x0040705c.
//
// Image symbol: _ZN3App5Event17WazaOmoidasiEventD1Ev
//
// Lane: asm. It is a destructor, and its AREA is only the 4-byte tail branch
// `b _ZN7GameSys9GameEventD1Ev`; there is nothing in it to read as C++ beyond
// the empty body, and the branch target keeps its retail spelling here.
//
// C++ equivalent:
//   WazaOmoidasiEvent::~WazaOmoidasiEvent() {}   // base ~GameEvent, 0x0040705c
#include <App/Event/WazaOmoidasiEvent.h>

extern "C"
{
__asm void _ZN3App5Event17WazaOmoidasiEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
