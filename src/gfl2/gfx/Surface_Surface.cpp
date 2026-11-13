// gfl2::gfx::Surface::Surface @ 0x00354804 (0xa0-byte retail span,
// 0x00354804..0x003548a4, including the 5-word literal pool).
// The complete-object constructor. It runs the GLMemory base construction
// inline (GLMemory vptr, allocator at +0x04 out of the cached-allocator pick,
// "new parameter" override consumed), publishes the Surface vptr, clears the
// three state bytes, then copies the caller's eight-word surface description
// into +0x08. gfl2::gfx::ctr::CTRGL::CreateRenderTarget constructs it as the
// head of the 0x78-byte render-target record.
//
// Image symbol: _ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE
//
// Written against the C1 image symbol because a real C++ constructor would emit
// a vptr store against _ZTVN4gfl23gfx7SurfaceE, which lives in the retail data
// tail.
//
// Lane: semantic. Retail inlines the allocator pick of GLMemory::GetAllocator
// 0x00357864 instead of calling it, including armcc's four-zeroed-argument +
// `mov r0,r0` GFL_ASSERT barrier (the same block documented in
// src/gfl2/gfx/GLMemory_ctor.cpp), so no source form reproduces its instruction
// stream. The 0xa0-byte section fills the span.
#include <nn/types.h>

#include <gfl2/gfx/Surface.h>

// 0x0066ed44 / 0x0066ed3c / 0x0066ed38 (raw data tail, declared only). The
// friendly names are the labels gen_stubs.py exports for these slots.
extern "C" void* g_pNewParameterAllocator;
extern "C" void* g_pInstanceAllocator;
extern "C" void* g_pUserAllocator;
// gfl2::gfx::GLMemory::GetAllocator (ported, 0x00357864)
extern "C" u32* _ZN4gfl23gfx8GLMemory12GetAllocatorEv();

namespace gfl2
{
namespace gfx
{

    // Object vptrs (+8, past offset-to-top/typeinfo)
    enum
    {
        GLMEMORY_VTABLE = 0x00648fd0,
        SURFACE_VTABLE = 0x00648f74,
    };

} // namespace gfx
} // namespace gfl2

extern "C" gfl2::gfx::Surface* _ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE(gfl2::gfx::Surface* pThis,
                                                                         const gfl2::gfx::SurfaceDesc* pDesc)
{
    using namespace gfl2::gfx;

    u8* pBytes = (u8*)pThis;
    *(u32*)(pBytes + 0x00) = GLMEMORY_VTABLE; // GLMemory vptr
    *(void**)(pBytes + 0x04) = 0;             // the base's allocator
    if (g_pNewParameterAllocator != 0 || g_pInstanceAllocator != 0)
    {
        *(void**)(pBytes + 0x04) = _ZN4gfl23gfx8GLMemory12GetAllocatorEv();
    }
    g_pNewParameterAllocator = 0;            // the override is consumed
    *(u32*)(pBytes + 0x00) = SURFACE_VTABLE; // Surface vptr

    // Retail zeroes these three state bytes and then overwrites all of
    // +0x08..+0x27 with the description copy below; both stores are kept.
    *(u8*)(pBytes + 0x0c) = 0;
    *(u8*)(pBytes + 0x1c) = 0;
    *(u8*)(pBytes + 0x1d) = 0;

    *(SurfaceDesc*)(pBytes + 0x08) = *pDesc;
    return pThis;
}
