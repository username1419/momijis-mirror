// App::Event::RideDemoEvent::~RideDemoEvent @ 0x002db3a4 (4-byte retail span,
// 0x002db3a4..0x002db3a8).
// Complete-object destructor: the class adds no members to GameSys::GameEvent, so
// the whole body is the tail call into the base destructor at 0x0040705c.
//
// Image symbol: _ZN3App5Event13RideDemoEventD1Ev
//
// Embedded asm: `~RideDemoEvent() {}` is the class's key function. C++ emits both
// the D1 body (which does match the 4 bytes) and the D0 variant, plus
// `_ZTVN3App5Event13RideDemoEventE` and its .constdata; none of the three has a
// scatter region.
//
// C++ equivalent:
//   App::Event::RideDemoEvent::~RideDemoEvent()
//   {
//       GameSys::GameEvent::~GameEvent();
//   }
#include <App/Event/RideDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event13RideDemoEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
