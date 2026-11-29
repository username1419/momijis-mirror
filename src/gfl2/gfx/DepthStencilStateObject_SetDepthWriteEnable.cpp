// gfl2::gfx::DepthStencilStateObject::SetDepthWriteEnable @ 0x0034fdac (retail span
// 0x0034fdac..0x0034fdb4, 8 bytes).
// Caches the depth-write flag at +0x10; the CTR back end's Apply rebuilds the
// register word from it.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject7SetDepthWriteEnableEv
//
// include/gfl2/gfx/DepthStencilStateObject.h names the slot SetDepthWriteEnable,
// so the definition keeps C linkage and the image's pinned vfunc_6 spelling.
#include <gfl2/gfx/DepthStencilStateObject.h>

extern "C" void _ZN4gfl23gfx23DepthStencilStateObject7SetDepthWriteEnableEv(gfl2::gfx::DepthStencilStateObject* pThis, u32 enable)
{
    pThis->dwDepthWriteEnable = enable;
}
