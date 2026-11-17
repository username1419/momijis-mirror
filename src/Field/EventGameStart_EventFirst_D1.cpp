// Field::EventGameStart::EventFirst::~EventFirst @ 0x00396174
// (retail span 0x00396174..0x00396194, 32 bytes).
// Non-deleting destructor: rewrites the EventFirstBase vptr and tail-calls the
// GameSys::GameEvent destructor.
//
// Image symbol: _ZN5Field14EventGameStart10EventFirstD1Ev
//
// Lane: non-deleting destructor (D1). A C++ `~EventFirst()` also emits the
// D0/D2 sections, which have no scatter region. The vptr store is the fixed
// literal 0x00649d30, reachable from C++ only as `_ZTV`, and retail writes it
// with a post-indexed store whose index update is undone before the tail call,
// around an interworking `mov r0, r0` barrier that no source form produces.

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart10EventFirstD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #20]
    push	{r4, lr}
    str	r1, [r0], #64
    mov r0, r0
    pop	{r4, lr}
    sub	r0, r0, #64
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649d30
}
}
