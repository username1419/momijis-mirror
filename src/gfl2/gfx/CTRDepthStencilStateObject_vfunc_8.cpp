// gfl2::gfx::ctr::CTRDepthStencilStateObject::SetStencilEnable @ 0x00351f1c
// (16-byte retail span, 0x00351f1c..0x00351f2c).
// vtable slot 8 of gfl2::gfx::ctr::CTRDepthStencilStateObject (0x00648f24).
// Stores the stencil-enable word and marks the state as no longer the default
// one, so the next apply rebuilds the cached backend object instead of reusing
// it.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject16SetStencilEnableEj
#include <nn/types.h>

#include <gfl2/gfx/ctr/CTRDepthStencilStateObject.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
    void CTRDepthStencilStateObject::SetStencilEnable(u32 enable)
    {
        dwStencilEnable = enable;
        dwStateIsDefault = 0;
    }

} // namespace ctr
} // namespace gfx
} // namespace gfl2
