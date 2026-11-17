// pml::personal::EvolutionTableCache::~EvolutionTableCache @ 0x0031e05c (retail
// span 0x0031e05c..0x0031e0c0, 100 bytes, last word is the vtable literal).
// Deleting destructor, vtable slot 1.
// The teardown is the complete-object one: the vptr store, one virtual deleting
// call per cached table in the +0x4 array, then `operator delete[]` on that array.
// The object itself goes out through `b _ZdlPv`.
//
// Image symbol: _ZN3pml8personal19EvolutionTableCacheD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` after the teardown, and
// the vptr is a literal with no relocatable _ZTV.

#include <pml/personal/EvolutionTableCache.h>

// C++: pml::personal::EvolutionTableCache::~EvolutionTableCache()
// {
//     for (u32 i = 0; i < m_count08; i++)
//         delete m_pTables04[i];
//     delete[] m_pTables04;
// }
extern "C"
{
__asm void _ZN3pml8personal19EvolutionTableCacheD0Ev()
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
    bls L_0031e0a8
L_0031e07c
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031e098
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031e098
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031e07c
L_0031e0a8
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647308
}
}
