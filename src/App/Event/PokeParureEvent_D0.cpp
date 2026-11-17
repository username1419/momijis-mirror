// App::Event::PokeParureEvent::~PokeParureEvent @ 0x002dcca4 (retail span
// 0x002dcca4..0x002dccb4, 16 bytes, no literal pool).
//
// Deleting destructor, vtable slot 0x4. The class owns nothing, so once the
// GameSys::GameEvent base has been destroyed the only work left is handing
// `this` to operator delete.
//
// Image symbol: _ZN3App5Event15PokeParureEventD0Ev
//
// Lane: asm. It is a destructor, and the body keeps the `mov r0, r0`
// interworking pad armcc leaves between the frame teardown and the tail branch
// to the imported operator delete; no source form emits either the pad or a
// deleting destructor of its own.
//
// C++ equivalent:
//   PokeParureEvent::~PokeParureEvent()   // deleting variant, slot 0x4
//   {
//       operator delete(this);            // _ZdlPv, tail branch
//   }
#include <App/Event/PokeParureEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeParureEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
