// gfl2::util::GLHeapAllocator vtable slot +0x10: free through
// gfl2::heap::GflHeapFreeMemoryBlock.
//
// Retail span 0x00363b58..0x00363b60 (8 bytes).
#include <gfl2/util/GLHeapAllocator.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
namespace util
{
    void GLHeapAllocator::Free(void* pBlock)
    {
        heap::GflHeapFreeMemoryBlock(pBlock);
    }
} // namespace util
} // namespace gfl2
