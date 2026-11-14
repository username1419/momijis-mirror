// gfl2::gfx::CommonGLE::CommonGLE @ 0x00354a60 (0x90-byte retail span,
// 0x00354a60..0x00354af0; the compiled section is zero-padded to fit).
// Base construction of the CTR GL backend objects: it picks the instance
// allocator, consumes the "new parameter" override and clears the two pointers
// behind the vptr. gfl2::gfx::ctr::CTRGL::CreateInstance runs it on the block
// GameSys::InitializeGlobalModules reserved for the renderer and then
// republishes CTRGL's vptr over the base one.
//
// Image symbol: _ZN4gfl23gfx9CommonGLEC1Ev
//
// Lane: semantic. Retail inlines the allocator pick of GLMemory::GetAllocator
// 0x00357864, including armcc's four-zeroed-argument `mov r0,r0` GFL_ASSERT
// barrier documented in src/gfl2/gfx/GLMemory_ctor.cpp, and publishes the
// GLMemory vptr before its own; this body calls the out-of-line pick and lets
// the compiler store only the CommonGLE vptr, through
// _ZTVN4gfl23gfx9CommonGLEE (exported from the raw data tail at 0x00648f98, so
// the store still lands on 0x00648fa0).
#include <nn/types.h>

#include <gfl2/gfx/CommonGLE.h>

// 0x0066ed44 / 0x0066ed3c (raw data tail, declared only): the "new parameter"
// override and the instance allocator. The user allocator (0x0066ed38) is only
// the pick's last fallback, inside GetAllocator.
extern "C" gfl2::gfx::IGLAllocator* g_pNewParameterAllocator;
extern "C" gfl2::gfx::IGLAllocator* g_pInstanceAllocator;

namespace gfl2
{
namespace gfx
{

    // Runs the GLMemory base construction, publishes the CommonGLE vptr and
    // clears +0x08 / +0x0c.
    CommonGLE::CommonGLE()
    {
        m_pAllocator = NULL;
        // Retail runs the pick only when one of the two overrides is installed;
        // with both null +0x04 stays zero and the user allocator is not
        // consulted (same short circuit as GLMemory::GLMemory and Surface).
        if (g_pNewParameterAllocator != NULL || g_pInstanceAllocator != NULL)
        {
            m_pAllocator = GetAllocator();
        }
        g_pNewParameterAllocator = NULL; // the override is consumed

        m_unk8 = NULL;
        m_unkC = NULL;
    }

} // namespace gfx
} // namespace gfl2
