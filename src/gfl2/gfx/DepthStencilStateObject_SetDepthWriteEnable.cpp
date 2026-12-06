// gfl2::gfx::DepthStencilStateObject::SetDepthWriteEnable @ 0x0034fdac (retail span
// 0x0034fdac..0x0034fdb4, 8 bytes).
// Caches the depth-write flag at +0x10; the CTR back end's Apply rebuilds the
// register word from it.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject21SetDepthWriteEnableEj.
// The recorded pin spelled the slot's arity as none (the auto-generated `Ev`
// default); the header already declares SetDepthWriteEnable(u32 enable).
#include <gfl2/gfx/DepthStencilStateObject.h>

void gfl2::gfx::DepthStencilStateObject::SetDepthWriteEnable(u32 enable)
{
    dwDepthWriteEnable = enable;
}
