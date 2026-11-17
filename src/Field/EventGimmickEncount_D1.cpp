// Field::EventGimmickEncount::~EventGimmickEncount @ 0x003a0f2c (16-byte
// retail span, 0x003a0f2c..0x003a0f3c).
//
// Complete destructor: stores the class vptr 0x0064a04c and tail-branches to
// the GameSys::GameEvent destructor. Reached from vtable slot 0x0; the update
// object the event owns is released by vfunc_4 whatever arm was taken.
//
// Image symbol: _ZN5Field19EventGimmickEncountD1Ev
//
// Lane: asm. The vptr is a fixed literal at the top of the body, and the
// destructor is the class's key function, so a C++ definition would reference
// and emit `_ZTV<EventGimmickEncount>`.

#include <Field/EventGimmickEncount.h>

extern "C"
{
// C++ equivalent: Field::EventGimmickEncount::~EventGimmickEncount() {}
__asm void _ZN5Field19EventGimmickEncountD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a04c
}
}
