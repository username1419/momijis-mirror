// Field::EventRizaadonRide::~EventRizaadonRide (deleting) @ 0x0039c998
// (16-byte retail span, 0x0039c998..0x0039c9a8).
//
// Deleting destructor of the Rizaadon ride event. The class owns nothing, so the
// span is the interworking pad word and the tail branch into operator delete;
// the complete destructor follows at 0x0039c9a8 and calls the GameSys::GameEvent
// base destructor.
//
// Image symbol: _ZN5Field17EventRizaadonRideD0Ev
//
// Lane: no vptr store of its own (`push {r4, lr}` / `mov r0, r0` pad word /
// `pop {r4, lr}` / `b _ZdlPv`). include/Field/EventRizaadonRide.h declares
// `virtual ~EventRizaadonRide()`, so a C++ definition is the class's key
// function: it would emit the D1 body here too and place
// _ZTVN5Field17EventRizaadonRideE, which has no scatter region.

#include <Field/EventRizaadonRide.h>

extern "C"
{
__asm void _ZN5Field17EventRizaadonRideD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
