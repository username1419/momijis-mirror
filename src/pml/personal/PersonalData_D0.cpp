// pml::personal::PersonalData::~PersonalData @ 0x0031cd78 (retail span 0x0031cd78..0x0031cda0, 40 bytes).
// Deleting destructor: re-points the vptr to 0x006472a8, frees the data block at +0x8 through
// gfl2::heap::GflHeapFreeMemoryBlock and hands the storage to operator delete.
//
// Image symbol: _ZN3pml8personal12PersonalDataD0Ev
//
// Lane: asm. Fixed-literal vptr store with no relocatable _ZTV reference, and one C++
// `~PersonalData(){}` emits the D0 and D1 pair instead of the pinned D0.
//
// C++ equivalent:
//   PersonalData::~PersonalData() { gfl2::heap::GflHeapFreeMemoryBlock(m_pData08); }
//   // +0x04 deleting; the compiler appends operator delete
#include <pml/personal/PersonalData.h>

extern "C"
{
__asm void _ZN3pml8personal12PersonalDataD0Ev()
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
    DCD 0x006472a8
}
}
