// pml::personal::MegaEvolveTableCache::~MegaEvolveTableCache @ 0x0031e358 (retail
// span 0x0031e358..0x0031e3bc, 100 bytes).
//
// Deleting destructor of the mega-evolution table cache: it republishes the vtable,
// deletes every cached table through its virtual deleting destructor (vtable slot
// 1), frees the +0x4 pointer array with operator delete[] (_ZdaPv) and finally
// deletes the cache object itself.
//
// Image symbol: _ZN3pml8personal20MegaEvolveTableCacheD0Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x00647318 where C++ emits a
// `_ZTV` reference, the deleting slot cannot be defined without its D1/D2
// siblings, and the loop's tail is a `b _ZdlPv` that C++ spells as `delete this`
// (notes/asm_to_cpp.md, "The key-function rule").
#include <pml/personal/MegaEvolveTableCache.h>

extern "C"
{
__asm void _ZN3pml8personal20MegaEvolveTableCacheD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    mov r5, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r4, #0
    cmp r0, #0
    bls L_0031e3a4
L_0031e378
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031e394
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031e394
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031e378
L_0031e3a4
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647318
}
}
