#ifndef MOMIJIS_GFL2_GFX_SURFACE_H
#define MOMIJIS_GFL2_GFX_SURFACE_H

#include <nn/types.h>
#include "gfl2/gfx/GLMemory.h"

// gfl2::gfx::Surface (RTTI index 1470, typeinfo 0x006260d0), 0x54 bytes.
// Base chain: gfl2::gfx::GLMemory
// vtables: 0x00648f6c
namespace gfl2
{
namespace gfx
{
// The eight-word surface description gfl2::gfx::Surface's constructor copies to
// +0x08. gfl2::gfx::ctr::CTRGL::CreateRenderTarget reads mode, format, width,
// height and the format id out of it; gfl2::gfx::ctr::CTRGL::Initialize and
// gfl2::gfx::GLMemory::CreateMemory build one on the stack.
struct SurfaceDesc
{
    u32 mode;   // +0x00 1 = main screen, 2 = the second
    union
    {
        u32 dwFormat; // +0x04 the whole word CreateRenderTarget reads (and the id in its low byte)
        u8 bFormat;   // +0x04 the byte the producers store
    };
    u32 width;    // +0x08
    u32 height;   // +0x0c
    u32 dwUnk10;  // +0x10 set to 1
    s8 formatId;  // +0x14 surface format id, indexed into the remap tables (loaded sign-extended)
    u8 bUnk15;    // +0x15
    u8 bUnk16[2]; // +0x16
    u32 dwUnk18;  // +0x18 0x100 where the caller sets it (CreateMemory, the CTRTexture ctor)
    u32 dwUnk1c;  // +0x1c 0x200 there
};

typedef char __size_check_SurfaceDesc[(sizeof(SurfaceDesc) == 0x20) ? 1 : -1];

class Surface: public GLMemory
{
public:
    Surface(const SurfaceDesc* pDesc);           // 0x00354804 _ZN4gfl23gfx7SurfaceC1EPKNS0_11SurfaceDescE
    virtual ~Surface();                          // +0x00 0x003548b8 _ZN4gfl23gfx7SurfaceD1Ev

private:
    SurfaceDesc m_desc;                          // +0x08 the description the constructor copies
    u8 m_unk28[0x54 - 0x08 - sizeof(SurfaceDesc)]; // 0x28
};

typedef char __size_check_Surface[(sizeof(Surface) == 0x54) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_GFX_SURFACE_H
