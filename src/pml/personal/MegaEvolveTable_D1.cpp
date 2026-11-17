// pml::personal::MegaEvolveTable::~MegaEvolveTable @ 0x0031d9b0 (retail span
// 0x0031d9b0..0x0031d9d4, 36 bytes, plus the 4-byte literal pool at 0x0031d9d0).
//
// Complete-object destructor: publishes the table vptr, then frees the table
// buffer at +0x8 with gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN3pml8personal15MegaEvolveTableD1Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x006472d8; the destructor
// is also the class's only virtual, so it is the key function and a C++ definition
// would emit _ZTV.
//
// C++ equivalent:
//   MegaEvolveTable::~MegaEvolveTable()
//   {
//       // +0x0 = 0x006472d8, the MegaEvolveTable vptr
//       gfl2::heap::GflHeapFreeMemoryBlock(m_unk08);   // +0x8 table buffer
//   }
#include <pml/personal/MegaEvolveTable.h>

extern "C"
{
__asm void _ZN3pml8personal15MegaEvolveTableD1Ev()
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
    DCD 0x006472d8
}
}
