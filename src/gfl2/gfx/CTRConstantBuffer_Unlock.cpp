// gfl2::gfx::ctr::CTRConstantBuffer::Unlock @ 0x003511a4 (4-byte retail span,
// 0x003511a4..0x003511a8).
// Releases the buffer after a write. The CTR back end uploads the block that was
// handed to it at lock time, so the unlock has nothing left to do and returns
// immediately.
//
// Image symbol: _ZN4gfl23gfx3ctr17CTRConstantBuffer7UnlockEv

#include <gfl2/gfx/ctr/CTRConstantBuffer.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
    void CTRConstantBuffer::Unlock()
    {
    }
} // namespace ctr
} // namespace gfx
} // namespace gfl2
