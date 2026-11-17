// Field::EventGameStart::EventContinueBase::~EventContinueBase @ 0x00396984
// (retail span 0x00396984..0x003969a8, 36 bytes).
// Deleting destructor of the base event shared by the continue-game events:
// rewrites its vptr and frees the event.
//
// Image symbol: _ZN5Field14EventGameStart17EventContinueBaseD0Ev
//
// Lane: deleting destructor (D0). A C++ `~EventContinueBase()` also emits the
// D1/D2 sections, which have no scatter region. The vptr store is the fixed
// literal 0x00649d5c, reachable from C++ only as `_ZTV` (notes/asm_to_cpp.md),
// and retail writes it with a post-indexed store whose index update is undone
// afterwards, framed by two interworking `mov r0, r0` barriers that no source
// form produces.

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart17EventContinueBaseD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #68
    mov r0, r0
    sub	r0, r0, #68
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649d5c
}
}
