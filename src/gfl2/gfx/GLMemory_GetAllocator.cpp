// gfl2::gfx::GLMemory::GetAllocator @ 0x00357864 (52-byte retail span,
// 0x00357864..0x00357898).
// Picks the allocator a GL object is built from: the "new parameter" override if
// one is installed, else the instance allocator, else the user allocator.
// Construction bodies call it once per object they allocate, which is why the
// new-parameter override is consumed (nulled) as soon as one is picked.
//
// Image symbol: _ZN4gfl23gfx8GLMemory12GetAllocatorEv
//
// Lane: semantic. Retail inlines the "no allocator installed" GFL_ASSERT pair
// before the user-allocator fallback and returns the first two cases with
// `bxne lr`; the C++ if/return shape makes armcc 4.1 fold the third global into
// a conditional load (`ldreq`) and share a single `bx lr`; the shorter function
// shows up first in the literal-pool displacements (+0x0).
#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>

// 0x0066ed44 / 0x0066ed3c / 0x0066ed38 (raw data tail, declared only): the
// "new parameter" override, the instance allocator and the user allocator.
extern "C" gfl2::gfx::IGLAllocator* g_pNewParameterAllocator;
extern "C" gfl2::gfx::IGLAllocator* g_pInstanceAllocator;
extern "C" gfl2::gfx::IGLAllocator* g_pUserAllocator;

namespace gfl2
{
namespace gfx
{

    IGLAllocator* GLMemory::GetAllocator(void)
    {
        if (g_pNewParameterAllocator != NULL)
        {
            return g_pNewParameterAllocator;
        }
        if (g_pInstanceAllocator != NULL)
        {
            return g_pInstanceAllocator;
        }
        return g_pUserAllocator;
    }

} // namespace gfx
} // namespace gfl2
