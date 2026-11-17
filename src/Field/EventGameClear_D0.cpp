// Field::EventGameClear::~EventGameClear @ 0x00396094
// (retail span 0x00396094..0x003960a4, 16 bytes).
// Deleting destructor: the class adds nothing to GameSys::GameEvent, so the body
// only frees the object.
//
// Image symbol: _ZN5Field14EventGameClearD0Ev
//
// Lane: deleting destructor (D0). A C++ `~EventGameClear()` also emits the
// D1/D2 sections, which have no scatter region, and the body keeps the
// interworking `mov r0, r0` barrier before the tail call to operator delete.

#include <Field/EventGameClear.h>

extern "C"
{
__asm void _ZN5Field14EventGameClearD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
