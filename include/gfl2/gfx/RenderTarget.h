#pragma once

#include <nn/types.h>

// The 0x44-byte render-target table header behind the four gfl2::gfx
// RenderTarget_* free functions (batch_39 of the InitializeGlobalModules tree).
// The entries it describes are 0x1c bytes each (GetRenderTargetStride).
namespace gfl2
{
namespace gfx
{
    struct RenderTarget
    {
        u32 m_unk00;   // +0x00
        union
        {
            void* pBlock;         // +0x04 the block CTRGL::Initialize allocated for this table
            u32 dwBlockAddress;   // +0x04 the same word as the address GetCount hands nngx
        };
        u32 m_unk08;   // +0x08 the size it was allocated with
        u32 m_unk0c;   // +0x0c
        u32 m_unk10;   // +0x10
        u32 m_unk14;   // +0x14
        u32* pEntries; // +0x18 (0x1c-byte records; 4-aligned, so the
                       //        header clears it with __aeabi_memclr4)
        s32 nCapacity; // +0x1c
        s32 nCount;    // +0x20
        u32 m_unk24;   // +0x24
        u32 m_unk28;   // +0x28
        u32 m_unk2c;   // +0x2c  initialised to 0x300
        u32 m_unk30;   // +0x30
        u32 m_unk34;   // +0x34
        u32 m_unk38;   // +0x38
        u32 m_unk3c;   // +0x3c
        u32 m_unk40;   // +0x40
    };

    typedef char __size_check_RenderTarget[(sizeof(RenderTarget) == 0x44) ? 1 : -1];

    // One table entry; 0x1c bytes.
    enum
    {
        RENDER_TARGET_STRIDE = 0x1c
    };

    u32 GetRenderTargetStride(u32 count);
    void RenderTarget_Initialize(RenderTarget* pTarget, u32 blockSize, void* pBlock, s32 capacity, u32* pEntries);
    void RenderTarget_Clear(RenderTarget* pTarget);
    u32 RenderTarget_GetCount(RenderTarget* pTarget);
} // namespace gfx
} // namespace gfl2
