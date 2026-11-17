// pml::personal::MegaEvolveTableCache::~MegaEvolveTableCache @ 0x0031e3bc (retail
// span 0x0031e3bc..0x0031e41c, 96 bytes).
//
// Complete-object destructor of the mega-evolution table cache: it republishes the
// vtable, deletes the tables held in the +0x4 pointer array (count at +0x8) through
// their virtual deleting destructor (vtable slot 1), and frees the array itself
// with operator delete[] (_ZdaPv).
//
// Image symbol: _ZN3pml8personal20MegaEvolveTableCacheD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x00647318 where C++ emits a
// `_ZTV` reference, and one `~MegaEvolveTableCache()` definition makes armcc emit
// the D0, D1 and D2 destructors as a group while retail keeps each in its own
// scatter slot (notes/asm_to_cpp.md, "The key-function rule").
#include <pml/personal/MegaEvolveTableCache.h>

extern "C"
{
__asm void _ZN3pml8personal20MegaEvolveTableCacheD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #76]
    mov r4, #0
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_0031e408
L_0031e3dc
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031e3f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031e3f8
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031e3dc
L_0031e408
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x00647318
}
}
