// App::Event::BattleTreeEvent::~BattleTreeEvent @ 0x002dc05c (4-byte retail span,
// 0x002dc05c..0x002dc060).
// Complete-object destructor: the class adds no members to GameSys::GameEvent, so
// the whole body is the tail call into the base destructor at 0x0040705c.
//
// Image symbol: _ZN3App5Event15BattleTreeEventD1Ev
//
// Embedded asm: `~BattleTreeEvent() {}` is the class's key function. C++ emits
// both the D1 body (which does match the 4 bytes) and the D0 variant, plus
// `_ZTVN3App5Event15BattleTreeEventE` and its .constdata; none of the three has
// a scatter region.
//
// C++ equivalent:
//   App::Event::BattleTreeEvent::~BattleTreeEvent()
//   {
//       GameSys::GameEvent::~GameEvent();
//   }
#include <App/Event/BattleTreeEvent.h>

extern "C"
{
__asm void _ZN3App5Event15BattleTreeEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
