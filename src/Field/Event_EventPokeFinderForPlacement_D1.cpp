// Field::Event::EventPokeFinderForPlacement::~EventPokeFinderForPlacement @ 0x003a41a0
// (retail span 0x003a41a0..0x003a41b0, 16 bytes).
// Non-deleting destructor: rewrites the class vptr and tail-calls the
// GameSys::GameEvent destructor; the class owns no extra members.
//
// Image symbol: _ZN5Field5Event27EventPokeFinderForPlacementD1Ev
//
// Lane: non-deleting destructor (D1). A C++ `~EventPokeFinderForPlacement()`
// also emits the D0/D2 sections, which have no scatter region, and the vptr
// store is the fixed literal 0x0064a12c, reachable from C++ only as `_ZTV`
// (notes/asm_to_cpp.md, "what blocks the rest").

#include <Field/EventPokeFinderForPlacement.h>

extern "C"
{
__asm void _ZN5Field5Event27EventPokeFinderForPlacementD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a12c
}
}
