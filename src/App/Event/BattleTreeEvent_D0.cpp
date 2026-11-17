// App::Event::BattleTreeEvent::~BattleTreeEvent @ 0x002dc04c (retail span
// 0x002dc04c..0x002dc05c, 16 bytes).
//
// Vtable slot 0x4, the deleting destructor: nothing teardown-able is left, so the
// frame is pushed and popped again around a `mov r0,r0` barrier and the body ends
// in a tail call to operator delete(this).
//
// Image symbol: _ZN3App5Event15BattleTreeEventD0Ev
//
// Lane: asm. A deleting destructor, and the `mov r0,r0` restore barrier between
// the pop and the tail branch is a shape armcc emits and C++ does not. The class
// also declares no data members in BattleTreeEvent.h, so there is nothing for a
// source destructor to name.
//
// C++ equivalent:
//   App::Event::BattleTreeEvent::~BattleTreeEvent()
//   {
//       operator delete(this);
//   }

#include <App/Event/BattleTreeEvent.h>

extern "C"
{
__asm void _ZN3App5Event15BattleTreeEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
