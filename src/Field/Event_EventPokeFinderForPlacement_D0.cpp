// Field::Event::EventPokeFinderForPlacement::~EventPokeFinderForPlacement
// (deleting) @ 0x003a4184 (retail span 0x003a4184..0x003a41a0, 28 bytes, 4 of
// them the vptr literal).
// Deleting destructor (vtable slot 0x4): installs the class vptr 0x0064a12c and
// hands the object to operator delete.
//
// Image symbol: _ZN5Field5Event27EventPokeFinderForPlacementD0Ev
//
// Lane: asm. Destructor lane: fixed vptr literal from the pool word at
// 0x003a419c, plus a `mov r0, r0` pad; a C++ definition references _ZTV and
// emits the D0/D1/D2 trio from one definition (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::Event::EventPokeFinderForPlacement::~EventPokeFinderForPlacement() { delete this; }

#include <Field/EventPokeFinderForPlacement.h>

extern "C"
{
__asm void _ZN5Field5Event27EventPokeFinderForPlacementD0Ev()
{
    IMPORT _ZdlPv
    ldr	r1, [pc, #16]
    push	{r4, lr}
    str	r1, [r0]
    mov r0, r0
    pop	{r4, lr}
    b _ZdlPv
    DCD 0x0064a12c
}
}
