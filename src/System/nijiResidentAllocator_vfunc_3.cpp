// System::nijiResidentAllocator::vfunc_3 @ 0x00363b68 (retail span
// 0x00363b68..0x00363b6c, 4 bytes), vtable slot 0x0c. Empty override: the slot is called
// during teardown but does nothing.
//
// Image symbol: _ZN6System21nijiResidentAllocator7vfunc_3Ejj
//
// Embedded asm: the body is the single `mov r0, r0` interworking pad retail emits in place of
// an empty virtual, with no `bx lr` and no frame.

#include <System/nijiResidentAllocator.h>

extern "C"
{
// C++: void System::nijiResidentAllocator::AllocAligned(u32 size, u32 alignment) { }
__asm void _ZN6System21nijiResidentAllocator7vfunc_3Ejj()
{
    mov r0, r0
}
}
