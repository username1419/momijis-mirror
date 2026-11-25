// System::nijiResidentAllocator::Free @ 0x00363b54 (retail span
// 0x00363b54..0x00363b58, 4 bytes).
//
// Free slot (vtable slot 0x10) of the resident-heap allocator. Blocks of the
// resident heap are never given back individually, so the slot is the `mov r0, r0`
// interworking no-op and control continues into the AREA at 0x00363b58.
//
// Image symbol: _ZN6System21nijiResidentAllocator7vfunc_4EPv
//
// Lane: asm. The whole body is the 4-byte `mov r0, r0` pad, with no `bx lr`: an
// empty C++ function compiles to a return instead, and the pad belongs to whatever
// AREA follows. The slot is the header's `Free(void*)`, so the symbol keeps the
// `...vfunc_4EPv` encoding.
//
// C++ equivalent:
//   void System::nijiResidentAllocator::Free(void* pBlock) {}  // never called
#include <System/nijiResidentAllocator.h>

extern "C"
{
__asm void _ZN6System21nijiResidentAllocator7vfunc_4EPv()
{
    mov r0, r0
}
}
