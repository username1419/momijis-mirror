// PokeTool::PersonalSort::~PersonalSort, complete-object variant @ 0x00440f28
// (80-byte retail span, 0x00440f28..0x00440f78).
// The deleting variant's body without the release: the primary vptr and the
// PokemonSort::IOriginalData sub-object vptr at +0x10c4 are rewritten, the
// virtual-base member at +0x10d8 is destroyed through its own vtable, and the
// PokemonSort base destructor is tail-branched into.
//
// Image symbol: _ZN8PokeTool12PersonalSortD1Ev
//
// Lane: asm. vptr literals 0x0064cec4 and 0x0064cf14 instead of the two _ZTV
// references, plus the inlined pointer-to-member virtual call (`ldm r0,{r1,r2}`
// on +0x10d8, `tst r2,#1`, vbase adjustment `add r0,r0,r2,asr #1`).
// ~PersonalSort is the first virtual in include/PokeTool/PersonalSort.h, so a C++
// definition is the key function and places _ZTV here, which has no scatter
// region; retail keeps the deleting variant apart at 0x00440ecc.
#include <PokeTool/PersonalSort.h>

extern "C"
{
__asm void _ZN8PokeTool12PersonalSortD1Ev()
{
    IMPORT _ZN8PokeTool11PokemonSortD1Ev
    ldr r1, [pc, #68]
    push {r4, lr}
    mov r4, r0
    add r0, r0, #4096
    add r2, r1, #80
    str r1, [r4]
    str r2, [r0, #196]!
    add r0, r0, #20
    ldm r0, {r1, r2}
    tst r2, #1
    add r0, r4, r2, asr #1
    beq |L00440f60|
    ldr r2, [r0]
    ldr r1, [r2, r1]
|L00440f60|
    nop
    blx r1
    mov r0, r4
    pop {r4, lr}
    b _ZN8PokeTool11PokemonSortD1Ev
    DCD 0x0064cec4
}
}
