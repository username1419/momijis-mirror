// Field::EventMapJumpCore::~EventMapJumpCore @ 0x0039afc4 (32-byte retail
// span, 0x0039afc4..0x0039afe4).
//
// Complete destructor: stores the class vptr 0x00649e80, uses the pre-indexed
// `str r1, [r0], #316` form to keep the object base and tail-branches to the
// GameSys::GameEvent destructor. Reached from vtable slot 0x0.
//
// Image symbol: _ZN5Field16EventMapJumpCoreD1Ev
//
// Lane: asm. The vptr is a fixed literal, and the 316-byte writeback is the
// scheduling retail uses for the base-destructor call; a C++ definition would
// reference `_ZTV<EventMapJumpCore>` as the class's key function.

#include <Field/EventMapJumpCore.h>

extern "C"
{
// C++ equivalent: Field::EventMapJumpCore::~EventMapJumpCore() {}
__asm void _ZN5Field16EventMapJumpCoreD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #20]
    push	{r4, lr}
    str	r1, [r0], #316
    mov r0, r0
    pop	{r4, lr}
    sub	r0, r0, #316
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649e80
}
}
