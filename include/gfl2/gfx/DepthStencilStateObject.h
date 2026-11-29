#ifndef MOMIJIS_GFL2_GFX_DEPTHSTENCILSTATEOBJECT_H
#define MOMIJIS_GFL2_GFX_DEPTHSTENCILSTATEOBJECT_H

#include <nn/types.h>

#include <gfl2/gfx/GLMemory.h>

// gfl2::gfx::DepthStencilStateObject (typeinfo 0x00625fb0), 0x2c bytes.
// Base chain: gfl2::gfx::GLMemory (vptr + the allocator at +0x04).
// vtables: 0x00648d3c (group 0x00648d34), 14 slots; gfl2::gfx::ctr::
// CTRDepthStencilStateObject overrides every one of them.
//
// The slots are declared in retail's order so that a definition of any one of
// them is never the class's key function (notes/vtable_porting.md). Only
// SetDepthFunc and SetStencilFunc are defined in this tree so far.
namespace gfl2
{
namespace gfx
{
class DepthStencilStateObject : public GLMemory
{
public:
    virtual ~DepthStencilStateObject();                                   // slot 0 +0x00 0x0034fdec
    virtual void Initialize(void);                                        // slot 2 +0x08 0x0034fd54
    virtual void SetDepthFunc(u8 func);                                   // slot 3 +0x0c 0x0034fcf4
    virtual u32 GetDepthFunc(void);                                       // slot 4 +0x10 0x004b525c
    virtual void SetDepthTestEnable(u32 enable);                          // slot 5 +0x14 0x0034fdb4
    virtual void SetDepthWriteEnable(u32 enable);                         // slot 6 +0x18 0x0034fdac
    // Pinned as GetDepthWriteEnable in the image; the readable name carries the retail spelling.
    virtual u32 GetDepthWriteEnable(void)
        __asm("_ZN4gfl23gfx23DepthStencilStateObject7GetDepthWriteEnableEv");          // slot 7 +0x1c 0x004b5264
    virtual void SetStencilEnable(u32 enable);                            // slot 8 +0x20 0x0034fdc4
    virtual void vfunc_9(u32 value);                                      // slot 9 +0x24 0x0034fdcc
    virtual void SetStencilFunc(u32 face, u8 func, u8 ref, u8 readMask);  // slot 10 +0x28 0x0034fd30
    virtual void SetStencilMask(u8 mask);                                 // slot 11 +0x2c 0x0034fdbc
    virtual void SetStencilOp(u32 face, u8 failOp, u8 zFailOp, u8 zPassOp); // slot 12 +0x30 0x0034fcfc
    virtual void Apply(void) = 0;                                         // slot 13 +0x34 pure (__cxa_pure_virtual)

    // Layout: the base's two words are the vptr and m_pAllocator, so the state
    // starts at +0x08.
    u8 bDepthFunc;             // +0x08 SetDepthFunc
    u8 m_unk09[3];             // +0x09
    u32 dwDepthTestEnable;     // +0x0c
    u32 dwDepthWriteEnable;    // +0x10
    u32 dwStencilEnable;       // +0x14
    u8 bStencilWriteMask;      // +0x18 SetStencilMask
    u8 m_unk19[3];             // +0x19
    u32 dwUnk1c;               // +0x1c vfunc_9's slot value
    u8 bStencilRef;            // +0x20 SetStencilFunc
    u8 bStencilReadMask;       // +0x21 SetStencilFunc
    u8 aStencilFunc[2];        // +0x22 one function per stencil face
    u8 aStencilFailOp[2];      // +0x24 one fail operation per face
    u8 aStencilZFailOp[2];     // +0x26 one depth-fail operation per face
    u8 aStencilZPassOp[2];     // +0x28 one pass operation per face
    u8 m_unk2a[2];             // +0x2a
};

typedef char __size_check_DepthStencilStateObject[(sizeof(DepthStencilStateObject) == 0x2c) ? 1 : -1];
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_DEPTHSTENCILSTATEOBJECT_H
