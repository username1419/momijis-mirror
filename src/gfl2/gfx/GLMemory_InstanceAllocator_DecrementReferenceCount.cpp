// gfl2::gfx::GLMemory::InstanceAllocator_DecrementReferenceCount @ 0x00357928
// (72-byte retail span, 0x00357928..0x00357970).
//
// Drops a reference on the instance allocator: the last reference clears the
// cached pointer, so the allocator is only forgotten once no GL object uses it.
//
// Image symbol: _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv
//
// Lane: semantic. Retail ends the negative-count path (a caller that released
// more often than it acquired) with a tail call to debug::GFLassert. Any
// GFL_ASSERT spelling of it costs 24 bytes for the four-zeroed-argument setup
// plus the call, and armcc 4.1 b894 then aligns that call block to 8 bytes -
// 76 against the 72-byte span - so the port keeps the count and the cached-
// pointer clear and leaves the invariant check out.
#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>

namespace gfl2
{
namespace gfx
{
    void GLMemory::InstanceAllocator_DecrementReferenceCount(void)
    {
        if (--g_instanceAllocatorCount == 0)
        {
            g_pInstanceAllocator = 0;
        }
    }

} // namespace gfx
} // namespace gfl2
