// gfl2::gfx::RenderTarget_GetCount @ 0x00546b08 (16-byte retail span,
// 0x00546b08..0x00546b18).
// Retail's count getter for a render-target record: the sum of the words at
// +0x04 and +0x0c. gfl2::gfx::ctr::CTRGL::Initialize calls it and passes the
// result to nngx::SetDefault as the render-state count.
//
// Image symbol: _ZN4gfl23gfx21RenderTarget_GetCountEPNS0_12RenderTargetE
#include <gfl2/gfx/RenderTarget.h>

namespace gfl2
{
namespace gfx
{
    u32 RenderTarget_GetCount(RenderTarget* pTarget)
    {
        return pTarget->dwBlockAddress + pTarget->m_unk0c;
    }
} // namespace gfx
} // namespace gfl2
