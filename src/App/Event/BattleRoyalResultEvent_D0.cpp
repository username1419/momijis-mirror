// App::Event::BattleRoyalResultEvent deleting destructor (vtable slot 1) @
// 0x002dde60 (retail span 0x002dde60..0x002dde70, 16 bytes).
// Runs the NetEvent::NetEventBase destructor on the same object, then frees it
// through _ZdlPv.
//
// Image symbol: _ZN3App5Event22BattleRoyalResultEventD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base
// destructor, which armcc does not lay out from a C++ destructor body.
//
// C++ shape: ~BattleRoyalResultEvent() { }   // NetEvent base destructor, then operator delete

#include <App/Event/BattleRoyalResultEvent.h>

extern "C"
{
__asm void _ZN3App5Event22BattleRoyalResultEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
