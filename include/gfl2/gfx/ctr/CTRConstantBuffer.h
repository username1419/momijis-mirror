#ifndef MOMIJIS_GFL2_GFX_CTR_CTRCONSTANTBUFFER_H
#define MOMIJIS_GFL2_GFX_CTR_CTRCONSTANTBUFFER_H

#include <nn/types.h>

// gfl2::gfx::ctr::CTRConstantBuffer (typeinfo 0x0062604c, vtable 0x00648e70),
// 0x14 bytes: the CTR back end of a constant buffer. The factory allocates 0x64
// bytes for it and the constructor keeps the element tables past this prefix, so
// only the leading fields are typed here; the locked storage block the
// constructor allocates lives at +0x10.
//
//   +0x00 ~CTRConstantBuffer (complete)  0x0035135c
//   +0x04 ~CTRConstantBuffer (deleting)  0x00351314
//   +0x08 Lock (Lock)                 0x0035119c  returns NULL
//   +0x0c vfunc_3 (Unlock)               0x003511a4  empty
//   +0x10 vfunc_4 (Write)                0x003511a8  copies the caller's block
namespace gfl2
{
namespace gfx
{
class IGLAllocator;

namespace ctr
{
class CTRConstantBuffer
{
public:
    virtual ~CTRConstantBuffer();                         // +0x00 complete, +0x04 deleting
    virtual void* Lock();                              // +0x08 Lock, never owns storage
    virtual void Unlock();                               // +0x0c 0x003511a4
    virtual void CTRConstantBuffer::LockWrite(const void* pSrc, u32 size);     // +0x10 0x003511a8

private:
    // vptr at +0x0
    IGLAllocator* pAllocator; // 0x4
    u8 m_unk08[8];            // 0x8 element tables and the accumulated byte size
    void* pBuffer;            // 0x10 storage the constructor allocates
};

typedef char __size_check_CTRConstantBuffer[(sizeof(CTRConstantBuffer) == 0x14) ? 1 : -1];
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRCONSTANTBUFFER_H
