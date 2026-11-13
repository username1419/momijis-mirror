// gfl2::gfx::GetRenderTargetStride @ 0x00546afc (12-byte retail span,
// 0x00546afc..0x00546b08).
// Byte size of `entryCount` render-target table entries (0x1c bytes each).
// gfl2::gfx::ctr::CTRGL::Initialize uses it to size the entry buffer it allocates
// before calling RenderTarget_Initialize.
//
// Image symbol: _ZN4gfl23gfx21GetRenderTargetStrideEj
#include <gfl2/gfx/RenderTarget.h>

namespace gfl2
{
namespace gfx
{
    u32 GetRenderTargetStride(u32 entryCount)
    {
        return entryCount * RENDER_TARGET_STRIDE;
    }
} // namespace gfx
} // namespace gfl2
