// gfl2::gfx::RenderTarget_Initialize @ 0x0054606c (112-byte retail span,
// 0x0054606c..0x005460db): clears the render-target table header, stores the
// block the caller allocated for it, that block's size and the entry buffer,
// then clears the entries. Its only caller is gfl2::gfx::ctr::CTRGL::Initialize,
// which passes (pConfig->dwUnk0, pBuffer, pConfig->dwUnk4, pEntries).
//
// Image symbol: _ZN4gfl23gfx23RenderTarget_InitializeEPNS0_12RenderTargetEjPviPj
//
// Lane: semantic. The instruction set matches retail's, but armcc schedules the
// independent header stores differently (retail writes 0x2c/0xc/0x8/0x4 in that
// order and keeps 0x300 in r0; this build sinks 0x300 and pairs 0x28/0x2c into a
// strd). The 112-byte section fills the span.
#include <string.h>

#include <gfl2/gfx/RenderTarget.h>

namespace gfl2
{
namespace gfx
{
    void RenderTarget_Initialize(RenderTarget* pTarget, u32 blockSize, void* pBlock, s32 capacity, u32* pEntries)
    {
        // The local copy keeps the table pointer in r4 from entry (retail has
        // no shrink-wrapped prologue).
        RenderTarget* p = pTarget;

        if (p == 0)
        {
            return;
        }

        memset(p, 0, sizeof(RenderTarget));
        p->m_unk2c = 0x300;
        p->m_unk0c = 0;
        // +0x08 and +0x04 hold the caller's block for this table and its size.
        p->m_unk08 = blockSize;
        p->pBlock = pBlock;
        p->nCount = 0;
        p->m_unk10 = 0;
        p->m_unk28 = 0;
        p->m_unk24 = 0;
        p->m_unk34 = 0;
        p->pEntries = pEntries;
        p->nCapacity = capacity;
        p->m_unk30 = 0;

        memset(pEntries, 0, capacity * RENDER_TARGET_STRIDE);
    }
} // namespace gfx
} // namespace gfl2
