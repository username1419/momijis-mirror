// pml::personal::MegaEvolveTable deleting destructor @ 0x0031d988 (40-byte
// retail span, 0x0031d988..0x0031d9b0; the last word is the vptr literal
// 0x006472d8).
// Frees the table buffer at +0x8 with gfl2::heap::GflHeapFreeMemoryBlock, then
// frees `this` with operator delete.
//
// Image symbol: _ZN3pml8personal15MegaEvolveTableD0Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x006472d8;
//   gfl2::heap::GflHeapFreeMemoryBlock(*(void**)(p + 0x8));
//   operator delete(this);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and a deleting destructor cannot be defined
// in C++: the destructor is the class's key function, so `~MegaEvolveTable()`
// would emit _ZTV and place D0 in the same section as D1.
#include <pml/personal/MegaEvolveTable.h>

extern "C"
{
__asm void _ZN3pml8personal15MegaEvolveTableD0Ev()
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
    DCD 0x006472d8
}
}
