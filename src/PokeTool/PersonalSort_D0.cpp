// PokeTool::PersonalSort::~PersonalSort, deleting variant @ 0x00440ecc (92-byte
// retail span, 0x00440ecc..0x00440f28).
// Rewrites the primary vptr and the PokemonSort::IOriginalData sub-object vptr at
// +0x10c4, destroys the virtual-base member addressed by the member-pointer pair
// at +0x10d8/+0x10dc through its own vtable, runs the PokemonSort base
// destructor, then branches into operator delete.
//
// Image symbol: _ZN8PokeTool12PersonalSortD0Ev
//
// Lane: asm. Retail stores the vptr literals 0x0064cec4 and 0x0064cf14 instead of
// referencing the two _ZTV entries, and the member release is an inlined
// pointer-to-member virtual call: `tst r2,#1` plus the vbase adjustment
// `add r0,r0,r2,asr #1` select the object and `ldr r1,[r1,#216]` reads the slot
// offset out of the second word. The complete-object body is its own span at
// 0x00440f28, which a C++ definition of ~PersonalSort would share with this one.
#include <PokeTool/PersonalSort.h>

extern "C"
{
__asm void _ZN8PokeTool12PersonalSortD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN8PokeTool11PokemonSortD1Ev
    ldr r2, [pc, #80]
    add r1, r0, #4096
    push {r4, lr}
    add r3, r2, #80
    str r2, [r0]
    str r3, [r1, #196]
    ldr r2, [r1, #220]
    mov r4, r0
    tst r2, #1
    ldreq r1, [r1, #216]
    add r0, r0, r2, asr #1
    beq |L00440f08|
    ldr r2, [r0]
    ldr r1, [r1, #216]
    ldr r1, [r2, r1]
|L00440f08|
    nop
    blx r1
    mov r0, r4
    bl _ZN8PokeTool11PokemonSortD1Ev
    pop {r4, lr}
    nop
    b _ZdlPv
    DCD 0x0064cec4
}
}
