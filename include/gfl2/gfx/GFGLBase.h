#ifndef MOMIJIS_GFL2_GFX_GFGLBASE_H
#define MOMIJIS_GFL2_GFX_GFGLBASE_H

#include <nn/types.h>

// gfl2::gfx::GFGLBase<Device>: the GL backend base the CTR device and its
// objects derive from. Only the static device slot is modelled here - the
// retail image exports it as _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEE4s_GpE at
// 0x006a3958 (raw data tail), the pointer every render path and every
// allocator call reaches the current device through. It is not filled in by
// CTRGL::CreateInstance (that publishes 0x0066ed30); the renderer's setup path
// writes it.
namespace gfl2
{
namespace gfx
{
    template <typename Device>
    class GFGLBase
    {
    public:
        static Device* s_Gp; // 0x006a3958
    };

} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_GFGLBASE_H
