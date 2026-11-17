// Field::EventGameStart::EventFirstBase::~EventFirstBase @ 0x00396524
// (36-byte retail span, 0x00396524..0x00396548).
//
// Deleting destructor of the first-base event: stores the EventFirstBase vptr
// 0x00649d30, adjusts the pointer back to the object start and releases the
// storage with operator delete. Reached from vtable slot 0x4.
//
// Image symbol: _ZN5Field14EventGameStart14EventFirstBaseD0Ev
//
// Lane: asm. The vptr is a fixed literal, the +64 pre-indexed store and the two
// `mov r0,r0` barriers are retail's schedule, and a C++ destructor would
// reference `_ZTV<EventFirstBase>` and emit it as the class's key function.

#include <Field/EventGameStart.h>

extern "C"
{
// C++ equivalent: Field::EventGameStart::EventFirstBase::~EventFirstBase() { delete this; }
__asm void _ZN5Field14EventGameStart14EventFirstBaseD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #24]
    push	{r4, lr}
    str	r1, [r0], #64
    mov r0, r0
    sub	r0, r0, #64
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x00649d30
}
}
