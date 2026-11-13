// gfl2::gfx::RenderTarget_Clear @ 0x00545f24 (96-byte retail span,
// 0x00545f24..0x00545f84): drops every entry of the render-target table and
// resets its bookkeeping, without releasing the block the table lives in. The
// 0x1c-byte records are wiped while nCount still describes them, then the count
// and the linked-state words are cleared.
//
// Image symbol: _ZN4gfl23gfx18RenderTarget_ClearEPNS0_12RenderTargetE
#include <string.h>

#include <gfl2/gfx/RenderTarget.h>

namespace gfl2
{
namespace gfx
{
    void RenderTarget_Clear(RenderTarget* pTarget)
    {
        // The local copy is what keeps the table pointer in r4 from entry (retail has
        // no shrink-wrapped prologue).
        RenderTarget* p = pTarget;

        if (p == 0)
        {
            return;
        }
        // Both unset means the table was never allocated: nothing to wipe.
        if (p->pBlock == NULL && p->pEntries == 0)
        {
            return;
        }

        memset(p->pEntries, 0, p->nCount * RENDER_TARGET_STRIDE);
        // Retail's store order; the fields are independent.
        p->m_unk0c = 0;
        p->m_unk10 = 0;
        p->nCount = 0;
        p->m_unk28 = 0;
        p->m_unk14 = 0;
        p->m_unk24 = 0;
        p->m_unk34 = 0;
        p->m_unk30 = 0;
    }
} // namespace gfx
} // namespace gfl2
