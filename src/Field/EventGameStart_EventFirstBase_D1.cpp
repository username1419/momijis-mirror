// Field::EventGameStart::EventFirstBase::~EventFirstBase @ 0x00396548 (retail span 0x00396548..0x00396568,
// 32 bytes, plus the 4-byte literal pool at 0x00396564).
//
// Complete-object destructor: stores the class vptr 0x00649d30 and tail-branches to the GameSys::GameEvent
// destructor with the original `this`. The vptr store is a post-indexed `str r1, [r0], #64`, so r0 ends up 0x40
// past the object and the `sub r0, r0, #64` after the frame is popped restores it; the `mov r0, r0` between the
// store and the pop is the scheduling barrier that keeps the two apart.
//
// Image symbol: _ZN5Field14EventGameStart14EventFirstBaseD1Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x00649d30, so a C++ definition would emit
// `_ZTV14EventFirstBase` while retail keeps the table in its raw data tail. The post-indexed store with its
// restore arithmetic is also a shape only the emitted destructor has: a C++ body would store the vptr to `this`
// directly and never touch r0.
//
// C++ equivalent:
//   ~EventFirstBase() {} // stores vptr 0x00649d30, then GameSys::GameEvent::~GameEvent

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart14EventFirstBaseD1Ev()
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
