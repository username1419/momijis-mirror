// AppLib::Tool::PokeCapAccesser deleting destructor @ 0x003d5d38
// (retail span 0x003d5d38..0x003d5d70, 56 bytes, ending in a literal pool), vtable slot 0x4.
// Stores the class vptr literal, frees the heap block at +0xc through
// gfl2::heap::GflHeapFreeMemoryBlock and clears the field, then frees the object through `_ZdlPv`
// (0x00301810).
//
// Image symbol: _ZN6AppLib4Tool15PokeCapAccesserD0Ev
//
// Embedded asm: the vptr is a fixed literal-pool word (0x0064afa8) with no relocatable `_ZTV`, and
// the free stays behind the null test on the field at +0xc, which is then cleared.

#include <AppLib/Tool/PokeCapAccesser.h>

extern "C"
{
// C++ shape: AppLib::Tool::PokeCapAccesser::~PokeCapAccesser()
// { frees m_pBuffer0c, clears it, then operator delete(this); }
__asm void _ZN6AppLib4Tool15PokeCapAccesserD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push     {r4, lr}
    mov      r4, r0
    ldr      r1, [pc, #36]
    ldr      r0, [r0, #12]
    str      r1, [r4]
    cmp      r0, #0
    beq      l_003d5d60
    bl       _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov      r0, #0
    str      r0, [r4, #12]
l_003d5d60
    mov      r0, r4
    pop      {r4, lr}
    b        func_00301810
    DCD 0x0064afa8
}
}
