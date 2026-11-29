// gfl2::gfx::ctr::CTRConstantBuffer::Lock @ 0x0035119c (8-byte retail span,
// 0x0035119c..0x003511a4). The Lock slot of the CTR constant buffer: this back
// end never owns storage, so locking it yields a null CPU pointer.
//
// Image symbol: _ZN4gfl23gfx3ctr17CTRConstantBuffer7LockEv
#include <gfl2/gfx/ctr/CTRConstantBuffer.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
    void* CTRConstantBuffer::Lock()
    {
        return NULL;
    }
} // namespace ctr
} // namespace gfx
} // namespace gfl2
