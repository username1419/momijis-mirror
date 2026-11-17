// gfl2::heap::NwAllocator::HeapFreeMemoryBlock @ 0x003605f4 (8-byte retail span,
// 0x003605f4..0x003605fc).
// vtable slot 3 of gfl2::heap::NwAllocator (0x006491d8). The nw::os::IAllocator
// adaptor holds no block state of its own, so it hands the block straight to
// gfl2::heap::GflHeapFreeMemoryBlock; the block header carries the heap id, so
// the wrapped heap is not consulted.
//
// Image symbol: _ZN4gfl24heap11NwAllocator19HeapFreeMemoryBlockEPv
#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/heap/NwAllocator.h>

namespace gfl2
{
namespace heap
{
    void NwAllocator::HeapFreeMemoryBlock(void* p)
    {
        GflHeapFreeMemoryBlock(p);
    }

} // namespace heap
} // namespace gfl2
