// gfl2::gfx::ctr::CTRVertexBuffer::Unlock @ 0x00350b30 (4-byte retail span,
// 0x00350b30..0x00350b34).
// vtable slot 3 of gfl2::gfx::ctr::CTRVertexBuffer (0x00648e08). The CTR backend
// never copies a vertex buffer back to its shadow copy: Lock hands out the block
// at +0x79c and the renderer writes straight into it, so releasing it has
// nothing left to do and the slot is empty. gfx callers still go through it,
// which is why retail keeps the entry instead of dropping it.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexBuffer6UnlockEv
#include <nn/types.h>

#include <gfl2/gfx/ctr/CTRVertexBuffer.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
    void CTRVertexBuffer::Unlock(void)
    {
    }

} // namespace ctr
} // namespace gfx
} // namespace gfl2
