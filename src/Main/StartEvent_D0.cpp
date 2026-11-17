// Main::StartEvent deleting destructor @ 0x00328050 (retail span 0x00328050..0x00328060,
// 16 bytes).
// Vtable slot 1. Nothing needs tearing down, so after the empty base destructor the body is
// the operator delete tail call.
//
// Image symbol: _ZN4Main10StartEventD0Ev
//
// Embedded asm: the empty base destructor survives as a `mov r0, r0` barrier inside the
// frame push and pop, and the delete is a fixed `b _ZdlPv` tail call.

#include <Main/StartEvent.h>

extern "C"
{
// C++: Main::StartEvent::~StartEvent() { }
__asm void _ZN4Main10StartEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
