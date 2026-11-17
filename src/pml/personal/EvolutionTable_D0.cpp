// pml::personal::EvolutionTable::~EvolutionTable (deleting) @ 0x0031d530
// (40-byte retail span, 0x0031d530..0x0031d558).
//
// Deleting destructor: installs the vptr 0x006472b8, frees the data block at +0x8
// with gfl2::heap::GflHeapFreeMemoryBlock and tail-calls operator delete.
//
// Image symbol: _ZN3pml8personal14EvolutionTableD0Ev
//
// Lane: asm. Fixed vptr literal 0x006472b8 plus a D0 pin; one C++ destructor
// definition would emit the D0/D1/D2 group and reference _ZTV.

#include <pml/personal/EvolutionTable.h>

// C++ equivalent:
//   pml::personal::EvolutionTable::~EvolutionTable()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_pData08);
//   }

extern "C"
{
__asm void _ZN3pml8personal14EvolutionTableD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #28]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006472b8
}
}
