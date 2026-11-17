// Field::EventMapJumpOtherWorldTime::~EventMapJumpOtherWorldTime @ 0x003a2be4
// (32-byte retail span, 0x003a2be4..0x003a2c04), vtable slot 0x00 (complete
// variant).
// Stores its own vptr 0x00649e80 and tail-calls the GameSys::GameEvent
// destructor on the unadjusted `this`.
//
// Image symbol: _ZN5Field26EventMapJumpOtherWorldTimeD1Ev
//
// Lane: asm. A destructor definition in C++ references `_ZTVEventMapJumpOtherWorldTime`,
// which has no scatter region (the table lives in the raw data tail), and retail
// stores the vptr as a literal pool word around a `mov r0,r0` pad.
//
// C++ equivalent:
//   Field::EventMapJumpOtherWorldTime::~EventMapJumpOtherWorldTime() {}

#include <Field/EventMapJumpOtherWorldTime.h>

extern "C"
{
__asm void _ZN5Field26EventMapJumpOtherWorldTimeD1Ev()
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
