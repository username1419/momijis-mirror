// gfl2::gfx::Surface::Surface @ 0x00354804 (0xa0-byte retail span,
// 0x00354804..0x003548a4, including the 5-word literal pool).
// The complete-object constructor. Its base sub-object construction runs
// GLMemory::GLMemory (GLMemory vptr, allocator at +0x04 out of the cached
// allocator pick, "new parameter" override consumed); it then publishes the
// Surface vptr and copies the caller's eight-word surface description into
// +0x08. gfl2::gfx::ctr::CTRGL::CreateRenderTarget constructs it as the head of
// the 0x78-byte render-target record.
//
// Image symbol: _ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE
//
// Lane: semantic. Retail inlines the allocator pick of GLMemory::GetAllocator
// 0x00357864 instead of calling it, including armcc's four-zeroed-argument +
// `mov r0,r0` GFL_ASSERT barrier (the same block documented in
// src/gfl2/gfx/GLMemory_ctor.cpp), so no source form reproduces its instruction
// stream. This port calls the existing GLMemory constructor instead and is
// therefore shorter than the span.
//
// Retail also stores zero to the state bytes +0x0c / +0x1c / +0x1d just before
// the description copy overwrites them; they are dead stores and the C++
// constructor does not reproduce them.
#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>
#include <gfl2/gfx/Surface.h>

namespace gfl2
{
namespace gfx
{

Surface::Surface(const SurfaceDesc* pDesc)
{
    m_desc = *pDesc;
}

} // namespace gfx
} // namespace gfl2
