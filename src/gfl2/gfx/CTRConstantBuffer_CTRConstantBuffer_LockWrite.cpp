// gfl2::gfx::ctr::CTRConstantBuffer::CTRConstantBuffer::LockWrite @ 0x003511a8 (8-byte retail span,
// 0x003511a8..0x003511b0).
// Vtable slot 4: copies the caller's block into the storage the constructor
// locked at +0x10, tail-branching into the byte copy helper.
//
// Image symbol: _ZN4gfl23gfx3ctr17CTRConstantBuffer14LockWriteEPKvj
//
// Pin record respelled: was _ZN4gfl23gfx3ctr17CTRConstantBuffer7vfunc_4Ev.
#include <string.h>

#include <gfl2/gfx/ctr/CTRConstantBuffer.h>

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        void CTRConstantBuffer::CTRConstantBuffer::LockWrite(const void* pSrc, u32 size)
        {
            memcpy(pBuffer, pSrc, size);
        }
    } // namespace ctr
} // namespace gfx
} // namespace gfl2
