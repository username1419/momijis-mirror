// gfl2::gfx::GLMemory::GetAllocator @ 0x00357864 (52-byte retail span,
// 0x00357864..0x00357898): the allocator every GL object is created from - the
// "new parameter" override if one is installed, else the instance allocator, else
// the user allocator. Construction bodies call it once per object they allocate,
// which is why the new-parameter override is consumed (nulled) as soon as a
// pipeline is built.
//
// Image symbol: _ZN4gfl23gfx8GLMemory12GetAllocatorEv
//
// Lane: semantic. Retail inlines the "no allocator installed" GFL_ASSERT pair
// before the user-allocator fallback and returns the first two cases with
// `bxne lr`; the C++ if/return shape makes armcc 4.1 fold the third global into
// a conditional load (`ldreq`) and share a single `bx lr`; the shorter function
// shows up first in the literal-pool displacements (+0x0).
#include <gfl2/gfx/GLMemory.h>

// 0x0066ed44 / 0x0066ed3c / 0x0066ed38 (raw data tail, declared only). Each holds
// a gfl2::gfx::IGLAllocator*, which is what GetAllocator hands back.
extern "C" void* g_pNewParameterAllocator;
extern "C" void* g_pInstanceAllocator;
extern "C" void* g_pUserAllocator;

namespace gfl2
{
namespace gfx
{

    // The header types the result as u32*; every caller immediately casts the value
    // back to gfl2::gfx::IGLAllocator*.
    u32* GLMemory::GetAllocator(void)
    {
        if (g_pNewParameterAllocator != 0)
        {
            return (u32*)g_pNewParameterAllocator;
        }
        if (g_pInstanceAllocator != 0)
        {
            return (u32*)g_pInstanceAllocator;
        }
        return (u32*)g_pUserAllocator;
    }

} // namespace gfx
} // namespace gfl2
