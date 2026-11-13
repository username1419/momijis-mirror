// nw::ut::FillAllocatedMemory @ 0x0028943c (68-byte retail span,
// 0x0028943c..0x00289480).
//
// Primes a region the heap has just handed out, driven by the heap's flag word
// at +0x24: bit 0 clears the region, otherwise bit 1 fills it with the
// allocated-memory pattern (0xf3). Both bits clear leaves the region as it was.
//
// Image symbol: _ZN2nw2ut19FillAllocatedMemoryEPvS1_j
//
// `g_heapFillPatterns` is the three-word table at 0x006a3060 in the retail data
// tail ({0xc3c3c3c3, 0xf3f3f3f3, 0xd3d3d3d3}); index 1 is the allocated fill
// and index 2 the freed fill nw::ut::FillFreedMemory @ 0x00289410 uses. The
// function loads the table address, so the label is exported from the raw stub
// (gen_stubs.py EXTRA_LABELS) instead of being defined here.
#include <cstring.h>

#include <nw/ut/HeapBase.h>

namespace nw
{
namespace ut
{
    void FillAllocatedMemory(void* pHeap, void* pDestination, u32 size)
    {
        u32 flags = *(u32*)((u8*)pHeap + 0x24); // HeapBase flag word

        if ((flags & 1) != 0)
        {
            __aeabi_memclr(pDestination, size);
            return;
        }
        if ((flags & 2) == 0)
        {
            return;
        }

        __aeabi_memset(pDestination, size, (s32)g_heapFillPatterns[1]);
    }
} // namespace ut
} // namespace nw
