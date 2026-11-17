// System::nijiAllocator::vfunc_6 @ 0x003f6fdc (retail span
// 0x003f6fdc..0x003f7090, 180 bytes).
// The game allocator's AllocSize slot: it routes a size/alignment request by the
// VRAM mode byte at +0x29 (0 main heap, 1 secondary heap, 2 the heap with the
// larger free block) and tail-branches into the two-heap allocation path
// func_003f6dd4 with the matching heap flag.
//
// Image symbol: _ZN6System13nijiAllocator7vfunc_6Ev
//
// The pin spells the slot `Ev` while retail reads the size in r1 and the
// alignment in r2, and include/System/nijiAllocator.h names the slot AllocSize,
// so the definition is written with C linkage under the image name.
#include <gfl2/debug/Debug.h>

#include <nn/types.h>

namespace
{
// System::nijiAllocator up to the mode byte the dispatch reads. The +0x08..+0x2b
// block is the NijiMemHeap descriptor both niji allocators embed.
struct NijiAllocatorView
{
    u32 m_unk00;       // 0x00
    u32 m_unk04;       // 0x04
    u8 m_heap08[0x10]; // 0x08
    void* pUnk18;      // 0x18
    void* pUnk1c;      // 0x1c
    u8 m_unk20[0x09];  // 0x20..0x28
    u8 bUnk29;         // 0x29, VRAM allocation mode
};
} // namespace

// Identity unknown: two-heap allocation path, flag 1 selects the main heap.
extern "C" u32 func_003f6dd4(void* pHeap, u32 size, u32 align, u32 heapIndex);
// Identity unknown: free-block size of one heap descriptor.
extern "C" u32 func_004b7990(void* pHeap);

extern "C" u32 _ZN6System13nijiAllocator7vfunc_6Ev(void* pThis, u32 size, u32 align)
{
    NijiAllocatorView* pAllocator = (NijiAllocatorView*)pThis;

    switch (pAllocator->bUnk29)
    {
    case 0:
        return func_003f6dd4(pAllocator->m_heap08, size, align, 1);
    case 1:
        return func_003f6dd4(pAllocator->m_heap08, size, align, 0);
    case 2:
        if (func_004b7990(pAllocator->pUnk18) >= func_004b7990(pAllocator->pUnk1c))
            return func_003f6dd4(pAllocator->m_heap08, size, align, 1);
        return func_003f6dd4(pAllocator->m_heap08, size, align, 0);
    }
    gfl2::debug::GFLassertStop(NULL, 0, NULL);
    return 0;
}
