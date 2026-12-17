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
// Lane: exact (promoted from semantic). The allocator arrives in r0 although
// the retail symbol spells no parameters, so GLMemory.h pins the retail name on
// the declaration through armcc's __asm("...") label extension. The two
// GFL_ASSERT sites reproduce byte for byte: armcc emits a real
// `bl gfl2::debug::GFLassert(NULL, 0, 0, NULL)`, and the armlink --inline link
// folds the 4-byte GFLassert leaf (`bx lr`) over the call word in place, leaving
// the four-NULL argument setup plus the `mov r0,r0` interworking nop
// (notes/gfl_assert_inline.md).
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
