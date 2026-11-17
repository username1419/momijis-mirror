// App::Event::PokeParureEvent::~PokeParureEvent @ 0x002dccb4 (4-byte retail
// span, 0x002dccb4..0x002dccb8).
//
// Complete-object destructor, vtable slot 0x0. The class owns nothing, so the
// whole body is a tail branch to GameSys::GameEvent::~GameEvent, which runs on
// the same `this`.
//
// Image symbol: _ZN3App5Event15PokeParureEventD1Ev
//
// Lane: asm. It is a destructor: `~PokeParureEvent()` emits the D0/D1/D2 trio
// and, being the first virtual declared in the class body, _ZTV for the class,
// while retail pins D0 (0x002dcca4) and D1 here as separate TUs
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::PokeParureEvent::~PokeParureEvent()
//   {
//       // GameSys::GameEvent::~GameEvent() runs as the tail
//   }
#include <App/Event/PokeParureEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeParureEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
