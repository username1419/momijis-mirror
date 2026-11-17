#ifndef MOMIJIS_GFL2_CRYPTO_CRYPTOTHREADCONTROLLER_H
#define MOMIJIS_GFL2_CRYPTO_CRYPTOTHREADCONTROLLER_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace crypto
{
// gfl2::crypto::CryptoThreadController (RTTI index 1557, typeinfo 0x00626418),
// 0x10 bytes, vtable 0x0064952c (vptr 0x00649534). Wraps the OS thread that
// runs the crypto worker.
//   +0x00 ~CryptoThreadController (complete) 0x00366d78
//   +0x04 ~CryptoThreadController (deleting) 0x00366d74
//
// The constructor is embedded asm (CryptoThreadController_ctor.cpp) because it
// publishes the vptr literal at 0x00649534.
class CryptoThreadController
{
public:
    CryptoThreadController(heap::CtrHeapBase* pHeap, u32 param_3); // 0x00366d58

    virtual ~CryptoThreadController();      // +0x00 / +0x04

    heap::CtrHeapBase* heap;                // 0x04
    void* pThread;                          // 0x08 Thread*, null until started
    u32 dwFieldC;                           // 0x0c
};

typedef char __size_check_CryptoThreadController[(sizeof(CryptoThreadController) == 0x10) ? 1 : -1];
} // namespace crypto
} // namespace gfl2

#endif // MOMIJIS_GFL2_CRYPTO_CRYPTOTHREADCONTROLLER_H
