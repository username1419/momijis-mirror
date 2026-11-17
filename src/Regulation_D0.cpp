// Regulation::~Regulation (deleting) @ 0x0015b554 (56-byte retail span,
// 0x0015b554..0x0015b58c).
// Slot +0x04, the deleting destructor: stores the class vptr 0x0063d824, frees
// the heap block at +0x8 through gfl2::heap::GflHeapFreeMemoryBlock, clears that
// field and frees the object.
//
// Image symbol: _ZN10RegulationD0Ev
//
// Embedded asm: the vptr store is a fixed literal of the raw data tail and C++
// would reference _ZTV<Regulation>, which has no scatter region; the D0 mangling
// also cannot come from a C++ destructor definition, which emits D1 with it. The
// C++ shape is above the signature.
#include <Regulation.h>

extern "C"
{
// C++ shape: store the class vptr, release m_pData, null it, then
// `operator delete(this)`.
__asm void _ZN10RegulationD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    stmdb sp!, {r4, lr}
    mov r4, r0
    ldr r1, =0x0063d824
    ldr r0, [r0, #0x8]
    str r1, [r4, #0x0]
    cmp r0, #0x0
    beq done
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0x0
    str r0, [r4, #0x8]
done
    mov r0, r4
    ldmia sp!, {r4, lr}
    b _ZdlPv
}
}
