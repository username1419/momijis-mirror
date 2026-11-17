// Field::EventGimmickEncount::~EventGimmickEncount @ 0x003a0f10
// (retail span 0x003a0f10..0x003a0f2c, 28 bytes).
// Deleting destructor: restores the class vptr and frees the event object.
//
// Image symbol: _ZN5Field19EventGimmickEncountD0Ev
//
// Lane: deleting destructor (D0). A C++ `~EventGimmickEncount()` also emits the
// D1/D2 sections, which have no scatter region. The body stores its vptr as the
// fixed literal 0x0064a04c, reachable from C++ only as `_ZTV`
// (notes/asm_to_cpp.md), and keeps the interworking `mov r0, r0` barrier after
// the store.

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncountD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a04c
}
}
