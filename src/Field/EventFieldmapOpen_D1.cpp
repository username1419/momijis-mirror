// Field::EventFieldmapOpen::~EventFieldmapOpen @ 0x0039c5f8
// (retail span 0x0039c5f8..0x0039c608, 16 bytes, ending in a literal pool), vtable slot 0x0.
// Complete-object destructor: stores the class vptr literal and tail-calls
// GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN5Field17EventFieldmapOpenD1Ev
//
// Embedded asm: the vptr store is a fixed literal-pool word (0x00649f38) with no relocatable `_ZTV`,
// and the base destructor follows as a bare `b` after it.

#include <Field/EventFieldmapOpen.h>

extern "C"
{
// C++: Field::EventFieldmapOpen::~EventFieldmapOpen() { }
__asm void _ZN5Field17EventFieldmapOpenD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649f38
}
}
