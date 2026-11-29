// gfl2::util::GLHeapAllocator vtable slot +0x14: unsupported format request,
// always fails.
//
// Retail span 0x0034fbbc..0x0034fbc4 (8 bytes).
#include <gfl2/util/GLHeapAllocator.h>

namespace gfl2
{
namespace util
{
    void* GLHeapAllocator::AllocFormat(u32 format, u32 size, u32 alignment)
    {
        return 0;
    }
} // namespace util
} // namespace gfl2
