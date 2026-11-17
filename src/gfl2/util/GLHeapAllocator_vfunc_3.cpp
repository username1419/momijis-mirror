// gfl2::util::GLHeapAllocator vtable slot +0x0c: aligned allocation from the
// heap at +0x4 through gfl2::heap::GflHeapAllocMemoryBlockAlign.
//
// Retail span 0x00363b6c..0x00363b74 (8 bytes).
#include <gfl2/util/GLHeapAllocator.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
namespace util
{
    void* GLHeapAllocator::AllocAligned(u32 size, u32 alignment)
    {
        return heap::GflHeapAllocMemoryBlockAlign(heapBase, size, alignment);
    }
} // namespace util
} // namespace gfl2
