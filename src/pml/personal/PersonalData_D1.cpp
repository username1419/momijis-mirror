// pml::personal::PersonalData::~PersonalData @ 0x0031cda0 (retail span
// 0x0031cda0..0x0031cdc4, 36 bytes).
//
// Complete-object destructor of one base-stats table buffer: it republishes the
// vtable and frees the +0x8 buffer with gfl2::heap::GflHeapFreeMemoryBlock
// (0x00360758).
//
// Image symbol: _ZN3pml8personal12PersonalDataD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x006472a8 where C++ emits a
// `_ZTV` reference, and one `~PersonalData()` definition makes armcc emit the D0,
// D1 and D2 destructors as a group while retail keeps each in its own scatter slot
// (notes/asm_to_cpp.md, "The key-function rule").
#include <pml/personal/PersonalData.h>

extern "C"
{
__asm void _ZN3pml8personal12PersonalDataD1Ev()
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
    DCD 0x006472a8
}
}
