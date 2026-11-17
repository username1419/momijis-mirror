// App::Event::BagEvent::~BagEvent @ 0x002de6a8 (retail span
// 0x002de6a8..0x002de6c8, 32 bytes).
// Complete-object destructor of the bag event: it stores the class vptr, destroys
// the PokeList::IntermediateData it carries at +0xa4 and then tail-branches to
// GameSys::GameEvent's destructor at the object's base.
//
// Image symbol: _ZN3App5Event8BagEventD1Ev
//
// Lane: asm. A destructor cannot be written in C++ here: the definition would
// also emit the base-object and deleting variants, and the vptr store is the
// literal 0x00645f08 (= the class's _ZTV + 8, kept in the raw data tail), which
// a C++ body cannot place. The C++ equivalent is `pList->~IntermediateData()`
// followed by the base destructor on pList - 0xa4.
#include <App/Event/BagEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BagEventD1Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #164
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #164
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645f08
}
}
