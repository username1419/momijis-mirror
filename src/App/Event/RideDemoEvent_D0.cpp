// App::Event::RideDemoEvent::~RideDemoEvent @ 0x002db394 (retail span
// 0x002db394..0x002db3a4, 16 bytes).
// Deleting destructor. Nothing in the class needs tearing down, so the body is
// the interworking barrier and operator delete.
//
// Image symbol: _ZN3App5Event13RideDemoEventD0Ev
//
// Lane: asm, deleting destructor plus `mov r0,r0`. The barrier word is the
// interworking pad armcc places after the vptr-store-plus-member-teardown
// sequence that this class does not have; C++ never re-emits it, and the D0/D1/
// D2 triplication is the same destructor blocker as the rest of
// notes/asm_to_cpp.md's key-function section.
#include <App/Event/RideDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event13RideDemoEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
