// void* operator new[](u32, gfl2::heap::CtrHeapBase*) @ 0x004d1b04 (52-byte
// retail span, 0x004d1b04..0x004d1b38, all code).
//
// Same body as the scalar operator new at 0x00105500: allocate `size` bytes from
// `heap` and assert when the allocation fails (the heap allocator never returns
// NULL, so neither does this one).
//
// Image symbol: _ZnajPN4gfl24heap11CtrHeapBaseE
#include <gfl2/debug/Debug.h>
#include <operators.h>

void* AllocateHeapMemory(gfl2::heap::CtrHeapBase* heap, u32 size);

void* operator new[](u32 size, gfl2::heap::CtrHeapBase* heap)
{
    void* pAddr = AllocateHeapMemory(heap, size);
    if (pAddr == 0)
    {
        gfl2::debug::GFLassertStop(0, 0, 0);
    }
    return pAddr;
}
