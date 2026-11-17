// gfl2::util::GLHeapAllocator vtable slot +0x18: no size query, always fails.
//
// Retail span 0x00363b60..0x00363b68 (8 bytes).
#include <gfl2/util/GLHeapAllocator.h>

namespace gfl2
{
namespace util
{
    void* GLHeapAllocator::AllocSize(u32 size, u32 alignment)
    {
        return 0;
    }
} // namespace util
} // namespace gfl2
