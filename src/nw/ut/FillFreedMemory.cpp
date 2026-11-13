// nw::ut::FillFreedMemory @ 0x00289410 (44-byte retail span,
// 0x00289410..0x0028943c; 36 bytes of code and a 2-word literal pool).
//
// Fills a region being returned to the heap with the "freed" fill word
// (g_heapFillPatterns[2]) when the heap's flag word carries the fill bit, so a
// later use-after-free shows the pattern instead of stale data.
//
// Image symbol: _ZN2nw2ut15FillFreedMemoryEPvS1_j
#include <nw/ut/HeapBase.h>
#include <string.h>

namespace
{
// Every nw::ut heap carries the head FrameHeap.h lays out (vptr, then the
// 0x30 bytes up to m_flags); only its flag word at +0x24 is read here.
struct HeapHead
{
    void** vptr;     // 0x00
    u8 aUnk04[0x20]; // 0x04
    u32 flags;       // 0x24
};

// nw::ut::FrameHeap::m_flags bit1.
enum
{
    HEAP_FLAG_FILL_FREED = 2,
};
} // namespace

void nw::ut::FillFreedMemory(void* pHeap, void* pDestination, u32 size)
{
    if ((((HeapHead*)pHeap)->flags & HEAP_FLAG_FILL_FREED) == 0)
    {
        return;
    }

    memset(pDestination, g_heapFillPatterns[2], size);
}
