// pml::wazadata::WazaData::~WazaData @ 0x00326bd0 (36-byte retail span,
// 0x00326bd0..0x00326bf4).
//
// Complete-object destructor: installs the vptr 0x006473a4 and frees the data
// block at +0x8 with gfl2::heap::GflHeapFreeMemoryBlock.
//
// Image symbol: _ZN3pml8wazadata8WazaDataD1Ev
//
// Lane: asm. Fixed vptr literal 0x006473a4 at the head of the span.

#include <pml/wazadata/WazaData.h>

// C++ equivalent:
//   pml::wazadata::WazaData::~WazaData()
//   {
//       gfl2::heap::GflHeapFreeMemoryBlock(m_pData08);
//   }

extern "C"
{
__asm void _ZN3pml8wazadata8WazaDataD1Ev()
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
    DCD 0x006473a4
}
}
