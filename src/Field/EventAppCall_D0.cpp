// Field::EventAppCall deleting destructor @ 0x00391968
// (retail span 0x00391968..0x00391984, 28 bytes, ending in a literal pool), vtable slot 0x4.
// Stores the class vptr literal and frees the object through `_ZdlPv`. The two heap buffers at +0x20
// and +0xa0 are released by vfunc_5, not here.
//
// Image symbol: _ZN5Field12EventAppCallD0Ev
//
// Embedded asm: the vptr is a fixed literal-pool word (0x00649c88) with no relocatable `_ZTV`, and
// the body keeps the `mov r0, r0` barrier in front of the `_ZdlPv` tail branch.

#include <Field/EventAppCall.h>

extern "C"
{
// C++ shape: Field::EventAppCall::~EventAppCall() { operator delete(this); }
__asm void _ZN5Field12EventAppCallD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649c88
}
}
