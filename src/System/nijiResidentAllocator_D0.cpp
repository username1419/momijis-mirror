// System::nijiResidentAllocator::~nijiResidentAllocator @ 0x003f8b28 (16-byte
// retail span, 0x003f8b28..0x003f8b38).
// The deleting destructor. The class has no member to release, so the destructor
// body is empty and the only work is freeing the block.
//
// Image symbol: _ZN6System21nijiResidentAllocatorD0Ev
//
// Lane: asm, destructor pair. The empty body retail ships is the interworking
// `mov r0, r0` filler, which no C++ statement produces, and one C++ definition
// `~nijiResidentAllocator()` would emit D0 and D1 together while D1 is a separate
// pinned function.
//
// C++ equivalent:
//   nijiResidentAllocator::~nijiResidentAllocator() {}   // then operator delete(this)
#include <System/nijiResidentAllocator.h>

extern "C"
{
__asm void _ZN6System21nijiResidentAllocatorD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
