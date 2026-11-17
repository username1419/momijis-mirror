// App::Event::BagEvent::~BagEvent @ 0x002de684 (retail span
// 0x002de684..0x002de6a8, 36 bytes).
// Deleting destructor of the bag event: it stores the class vptr, destroys the
// PokeList::IntermediateData embedded at +0xa4 through its destructor at
// 0x002e7c40 and then releases the object with operator delete.
//
// Image symbol: _ZN3App5Event8BagEventD0Ev
//
// Lane: asm. A deleting destructor cannot be written in C++: one definition of
// ~BagEvent() makes armcc emit the complete and base-object variants as well,
// and only this section is pinned. The vptr store is the literal 0x00645f08
// (= the class's _ZTV + 8, kept in the raw data tail), which C++ cannot place
// either. The C++ equivalent is `pList->~IntermediateData(); delete this;` with
// the base at m_pList - 0xa4.
#include <App/Event/BagEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BagEventD0Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #164
    bl func_002e7c40
    sub r0, r0, #164
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645f08
}
}
