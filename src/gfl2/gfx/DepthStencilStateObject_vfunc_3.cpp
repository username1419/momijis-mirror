// gfl2::gfx::DepthStencilStateObject::SetDepthFunc @ 0x0034fcf4 (8-byte retail
// span, 0x0034fcf4..0x0034fcfc).
// vtable slot 3 of gfl2::gfx::DepthStencilStateObject (0x00648d3c). Stores the
// comparison function the depth test uses; no other part of the state changes.
// The gfx pipeline reads the byte back through GetDepthFunc when it applies the
// state.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject12SetDepthFuncEh
#include <nn/types.h>

#include <gfl2/gfx/DepthStencilStateObject.h>

namespace gfl2
{
namespace gfx
{
    void DepthStencilStateObject::SetDepthFunc(u8 func)
    {
        bDepthFunc = func;
    }

} // namespace gfx
} // namespace gfl2
