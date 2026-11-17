#ifndef MOMIJIS_GFL2_CRYPTO_TEMPORARYBUFFER_H
#define MOMIJIS_GFL2_CRYPTO_TEMPORARYBUFFER_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace crypto
{
// gfl2::crypto::TemporaryBuffer (RTTI index 1555, typeinfo 0x00626408), 0x14
// bytes, vtable 0x0064951c (vptr 0x00649524). A heap block plus its used/size
// counters; the SHA-256 calculator owns one and hands it back as the digest.
//   +0x00 ~TemporaryBuffer (complete) 0x00366c18
//   +0x04 ~TemporaryBuffer (deleting) 0x00366bd8
//
// The constructor is embedded asm (TemporaryBuffer_ctor.cpp) because it
// publishes the vptr literal at 0x00649524.
class TemporaryBuffer
{
public:
    TemporaryBuffer(heap::CtrHeapBase* pHeap, s32 size); // 0x00366b8c

    virtual ~TemporaryBuffer();             // +0x00 / +0x04

    heap::CtrHeapBase* pHeap;               // 0x04
    void* pBuffer;                          // 0x08
    u32 dwSize;                             // 0x0c requested size
    u32 dwUsedSize;                         // 0x10 bytes written into pBuffer
};

typedef char __size_check_TemporaryBuffer[(sizeof(TemporaryBuffer) == 0x14) ? 1 : -1];
} // namespace crypto
} // namespace gfl2

#endif // MOMIJIS_GFL2_CRYPTO_TEMPORARYBUFFER_H
