// pml::personal::EvolutionTableCache::~EvolutionTableCache @ 0x0031e0c0 (retail
// span 0x0031e0c0..0x0031e120, 96 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: stores the vtable literal 0x00647308,
// deletes every cached table held in the +0x4 pointer array through its own
// deleting slot (the count is at +0x8), and then `operator delete[]`s the array.
//
// Image symbol: _ZN3pml8personal19EvolutionTableCacheD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV.

#include <pml/personal/EvolutionTableCache.h>

// C++: pml::personal::EvolutionTableCache::~EvolutionTableCache()
// {
//     for (u32 i = 0; i < m_count08; i++)
//         delete m_pTables04[i];
//     delete[] m_pTables04;
// }
extern "C"
{
__asm void _ZN3pml8personal19EvolutionTableCacheD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #76]
    mov r4, #0
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_0031e10c
L_0031e0e0
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031e0fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031e0fc
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031e0e0
L_0031e10c
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x00647308
}
}
