// gfl2::util::GLHeapAllocator vtable slot +0x08: allocate with the default
// alignment by dispatching to this object's +0x0c slot.
//
// Retail span 0x0034fbc4..0x0034fbd4 (16 bytes).
#include <gfl2/util/GLHeapAllocator.h>

namespace gfl2
{
namespace util
{
    void* GLHeapAllocator::Alloc(u32 size)
    {
        return AllocAligned(size, 4);
    }
} // namespace util
} // namespace gfl2
