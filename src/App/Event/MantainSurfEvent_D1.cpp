// App::Event::MantainSurfEvent::~MantainSurfEvent @ 0x002dd698 (retail span
// 0x002dd698..0x002dd69c, 4 bytes).
//
// Complete-object destructor: the body is empty and the only work is the base
// destructor, which retail reaches as a tail call to GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN3App5Event16MantainSurfEventD1Ev
//
// Lane: asm. A destructor, and MantainSurfEvent.h declares the class with no base
// class, so a C++ destructor would compile to `bx lr` instead of the tail call
// into the base destructor that retail performs.
//
// C++ equivalent:
//   App::Event::MantainSurfEvent::~MantainSurfEvent()
//   {
//       GameSys::GameEvent::~GameEvent();
//   }

#include <App/Event/MantainSurfEvent.h>

extern "C"
{
__asm void _ZN3App5Event16MantainSurfEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
