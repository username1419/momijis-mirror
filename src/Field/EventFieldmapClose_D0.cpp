// Field::EventFieldmapClose::~EventFieldmapClose (deleting) @ 0x0039ced0
// (16-byte retail span, 0x0039ced0..0x0039cee0).
//
// Deleting destructor of the field map-close event. The class owns nothing, so
// the span is the interworking pad word and the tail branch into operator
// delete; the complete destructor follows at 0x0039cee0 and calls the
// GameSys::GameEvent base destructor.
//
// Image symbol: _ZN5Field18EventFieldmapCloseD0Ev
//
// Lane: no vptr store of its own (`push {r4, lr}` / `mov r0, r0` pad word /
// `pop {r4, lr}` / `b _ZdlPv`). include/Field/EventFieldmapClose.h declares
// `virtual ~EventFieldmapClose()`, so a C++ definition would also emit the D1
// body and place _ZTVN5Field18EventFieldmapCloseE, which has no scatter region.

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapCloseD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
}
}
