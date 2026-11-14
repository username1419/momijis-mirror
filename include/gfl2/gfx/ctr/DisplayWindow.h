#ifndef MOMIJIS_GFL2_GFX_CTR_DISPLAYWINDOW_H
#define MOMIJIS_GFL2_GFX_CTR_DISPLAYWINDOW_H

#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>

// gfl2::gfx::ctr::DisplayWindow (typeinfo 0x00625fd4, vtable 0x00648da0),
// 0x28 bytes. Base: gfl2::gfx::GLMemory (vptr 0x00648fd0 while the base is
// built, then 0x00648da8). gfl2::gfx::GLMemory::CreateMemory allocates and
// constructs it.
namespace gfl2
{
namespace gfx
{
namespace ctr
{

class DisplayWindow : public GLMemory
{
public:
    // Inline so CreateMemory folds the construction into its own body, as
    // retail does. The base sub-object constructor publishes the GLMemory vptr
    // and picks the allocator; this one then publishes DisplayWindow's vtable.
    DisplayWindow()
    {
        dwUnk10 = 0;
        width = 0;
        height = 0;
        format = 0;
        pRenderTarget0 = NULL;
        pRenderTarget1 = NULL;
        aColorBuffer[0] = NULL;
        aColorBuffer[1] = NULL;
    }

    virtual ~DisplayWindow(); // 0x00350484 / 0x003503bc; key function, defined in the raw stubs

    void* aColorBuffer[2]; // +0x08 the two colour buffers
    u32 dwUnk10;           // +0x10
    s32 width;             // +0x14
    s32 height;            // +0x18
    u8 format;             // +0x1c
    u8 m_unk1d[3];         // +0x1d
    void* pRenderTarget0;  // +0x20 the main display's render target
    void* pRenderTarget1;  // +0x24 the second display's
};

typedef char __size_check_DisplayWindow[(sizeof(DisplayWindow) == 0x28) ? 1 : -1];

} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_DISPLAYWINDOW_H
