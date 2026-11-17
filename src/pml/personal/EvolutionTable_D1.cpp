// pml::personal::EvolutionTable::~EvolutionTable @ 0x0031d558 (retail span
// 0x0031d558..0x0031d57c, 36 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: stores the vtable literal 0x006472b8
// and frees the table buffer at +0x8 through
// gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN3pml8personal14EvolutionTableD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV.

#include <pml/personal/EvolutionTable.h>

// C++: pml::personal::EvolutionTable::~EvolutionTable()
// {
//     gfl2::heap::GflHeapFreeMemoryBlock(m_pTable08);
// }
extern "C"
{
__asm void _ZN3pml8personal14EvolutionTableD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x006472b8
}
}
