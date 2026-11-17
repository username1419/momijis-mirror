// PokeTool::PokemonSort::~PokemonSort, deleting variant @ 0x00440834 (132-byte
// retail span, 0x00440834..0x004408b8).
// Stores the vptr, frees the heap block at +0x1020 through
// gfl2::heap::GflHeapFreeMemoryBlock, releases the two owned objects at +0xc and
// +0x10 through virtual slot +0x4, then branches into operator delete.
//
// Image symbol: _ZN8PokeTool11PokemonSortD0Ev
//
// Lane: asm. Retail stores the vptr literal 0x0064ce8c instead of referencing
// _ZTVN8PokeTool11PokemonSortE, releases the owned objects through a raw
// `ldr r1,[r1,#4]; blx r1` dispatch on a type no header declares, and keeps
// armcc's interworking pad in the tail (`add r0,r4,#4096; add r0,r0,#156;
// mov r0,r0` then the two subs that undo it) before the delete. The
// complete-object body is its own span at 0x004408b8.
#include <PokeTool/PokemonSort.h>

extern "C"
{
__asm void _ZN8PokeTool11PokemonSortD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    add r5, r0, #4096
    ldr r1, [pc, #112]
    mov r4, r0
    mov r6, #0
    str r1, [r0]
    ldr r0, [r5, #160]
    cmp r0, #0
    beq |L00440860|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5, #160]
|L00440860|
    ldr r0, [r4, #16]
    cmp r0, #0
    beq |L0044087c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #16]
|L0044087c|
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L00440898|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #12]
|L00440898|
    add r0, r4, #4096
    add r0, r0, #156
    mov r0, r0
    pop {r4, r5, r6, lr}
    sub r0, r0, #4096
    sub r0, r0, #156
    b _ZdlPv
    DCD 0x0064ce8c
}
}
