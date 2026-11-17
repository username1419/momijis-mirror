// App::Event::BattleRoyalResultEvent::~BattleRoyalResultEvent @ 0x0043476c
// (4-byte retail span, 0x0043476c..0x00434770).
//
// Complete-object destructor, vtable slot 0x0. The class has nothing of its own
// to release, so the entry is a single `mov r0, r0` pad that falls through into
// the NetEvent event base's destructor body at 0x00434770, which runs on this
// object's behalf without a call.
//
// Image symbol: _ZN3App5Event22BattleRoyalResultEventD1Ev
//
// Lane: asm. A polymorphic class's destructor cannot be written in C++: the
// definition emits the D0/D1/D2 trio and, because ~BattleRoyalResultEvent is the
// first virtual declared in the class body, _ZTV for the class as well
// (notes/asm_to_cpp.md). The `mov r0, r0` interworking pad and the fall-through
// out of the section have no source form either.
//
// C++ equivalent:
//   App::Event::BattleRoyalResultEvent::~BattleRoyalResultEvent()
//   {
//   }
#include <App/Event/BattleRoyalResultEvent.h>

extern "C"
{
__asm void _ZN3App5Event22BattleRoyalResultEventD1Ev()
{
    mov r0, r0
}
}
