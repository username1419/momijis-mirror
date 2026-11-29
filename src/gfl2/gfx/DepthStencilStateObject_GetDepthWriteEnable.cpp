// gfl2::gfx::DepthStencilStateObject::GetDepthWriteEnable @ 0x004b5264 (8-byte
// retail span, 0x004b5264..0x004b526c).
// vtable slot 7 of gfl2::gfx::DepthStencilStateObject (0x00648d3c): reports
// whether depth writes are enabled. The flag is written by SetDepthWriteEnable
// and is the same word the gfx pipeline hands to the depth-stencil state.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject7GetDepthWriteEnableEv
//
// Lane: cpp. One load of the word at +0x10, which is what retail's `ldr r0,
// [r0, #16]` does.
#include <nn/types.h>

#include <gfl2/gfx/DepthStencilStateObject.h>

namespace gfl2
{
namespace gfx
{
    u32 DepthStencilStateObject::GetDepthWriteEnable(void)
    {
        return dwDepthWriteEnable;
    }

} // namespace gfx
} // namespace gfl2
