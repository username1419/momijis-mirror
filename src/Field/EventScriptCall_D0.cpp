// Field::EventScriptCall deleting destructor @ 0x0039a298
// (retail span 0x0039a298..0x0039a2a8, 16 bytes), vtable slot 0x4.
// Nothing is torn down before the free: the script the event called is released by vfunc_4, so the
// body saves the frame and branches to `_ZdlPv`.
//
// Image symbol: _ZN5Field15EventScriptCallD0Ev
//
// Embedded asm: the body is the fixed `push {r4, lr}` / `mov r0, r0` barrier / `pop` / `b _ZdlPv`
// shape of an empty deleting destructor, which armcc will not lay out from a C++ body.

#include <Field/EventScriptCall.h>

extern "C"
{
// C++ shape: Field::EventScriptCall::~EventScriptCall() { operator delete(this); }
__asm void _ZN5Field15EventScriptCallD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
