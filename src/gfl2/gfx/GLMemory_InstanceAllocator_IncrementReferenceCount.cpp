// gfl2::gfx::GLMemory::InstanceAllocator_IncrementReferenceCount @ 0x003578b4
// (116-byte retail span, 0x003578b4..0x00357928).
//
// Takes a reference on the instance allocator: the first reference caches the
// allocator (it must be non-null and nothing may hold the slot yet), then the
// counter is bumped. Every GL object built with the instance allocator holds one
// reference, so the cached pointer lives as long as the oldest object.
//
// Image symbol: _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv
//
// Lane: semantic. The allocator arrives in r0 although the retail symbol spells
// no parameters; GLMemory.h declares the member with an explicit argument and
// pins the retail spelling. Retail's asserts are compiled-out calls whose
// argument setup armcc leaves behind as a four-zeroed-argument + `mov r0,r0`
// barrier block; the C++ form calls GFLassert for real.
#include <nn/types.h>

#include <gfl2/debug/Debug.h>
#include <gfl2/gfx/GLMemory.h>

namespace gfl2
{
namespace gfx
{
    void GLMemory::InstanceAllocator_IncrementReferenceCount(void* pAllocator)
    {
        // The first reference caches the allocator; later ones only count.
        if (g_instanceAllocatorCount == 0)
        {
            GFL_ASSERT(g_pInstanceAllocator == 0);
            GFL_ASSERT(pAllocator != 0);
            g_pInstanceAllocator = (IGLAllocator*)pAllocator;
        }
        g_instanceAllocatorCount++;
    }

} // namespace gfx
} // namespace gfl2
