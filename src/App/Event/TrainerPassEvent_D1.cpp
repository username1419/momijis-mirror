// App::Event::TrainerPassEvent::~TrainerPassEvent @ 0x002dd7fc (retail span
// 0x002dd7fc..0x002dd800, 4 bytes), vtable slot 0x0.
// Complete-object destructor: no member needs tearing down, so the body is a single tail branch to
// the GameSys::GameEvent destructor at 0x0040705c.
//
// Image symbol: _ZN3App5Event16TrainerPassEventD1Ev
//
// Embedded asm: the whole destructor is a `b` to the base destructor, and defining it in C++ would
// emit _ZTV App::Event::TrainerPassEvent, which retail keeps in the raw data tail.
//
// C++ shape: App::Event::TrainerPassEvent::~TrainerPassEvent() { }

#include <App/Event/TrainerPassEvent.h>

extern "C"
{
__asm void _ZN3App5Event16TrainerPassEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
