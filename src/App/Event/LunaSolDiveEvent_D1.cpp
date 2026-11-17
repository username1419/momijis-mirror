// App::Event::LunaSolDiveEvent::~LunaSolDiveEvent @ 0x002dd51c (retail span
// 0x002dd51c..0x002dd520, 4 bytes), vtable slot 0x0.
// Complete-object destructor: no member needs tearing down, so the body is a single tail branch to
// the GameSys::GameEvent destructor at 0x0040705c.
//
// Image symbol: _ZN3App5Event16LunaSolDiveEventD1Ev
//
// Embedded asm: the whole destructor is a `b` to the base destructor, and defining it in C++ would
// emit _ZTV App::Event::LunaSolDiveEvent, which retail keeps in the raw data tail.
//
// C++ shape: App::Event::LunaSolDiveEvent::~LunaSolDiveEvent() { }

#include <App/Event/LunaSolDiveEvent.h>

extern "C"
{
__asm void _ZN3App5Event16LunaSolDiveEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
