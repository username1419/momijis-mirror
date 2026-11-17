// App::Event::BoxEvent::~BoxEvent @ 0x002debb8 (retail span
// 0x002debb8..0x002debc8, 16 bytes).
// Deleting destructor of the networked box event: it runs the event base's
// complete destructor and then releases the object with operator delete, which is
// a tail branch.
//
// Image symbol: _ZN3App5Event8BoxEventD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: one definition of
// ~BoxEvent() makes armcc emit the complete and base-object variants as well, and
// only this section is pinned. It is also the exact shape of a compiler-generated
// D0, which no source statement reproduces.
#include <App/Event/BoxEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BoxEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
