#ifndef MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCTHREAD_H
#define MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCTHREAD_H

#include <nn/types.h>

namespace gfl2
{
namespace crypto
{
class TemporaryBuffer;
namespace ctr
{
// gfl2::crypto::ctr::CTR_SHA256CalcThread (RTTI index 1558, typeinfo
// 0x00626420, __si_class_type_info), 0x14 bytes, vtable 0x00649540
// (vptr 0x00649544).
//
// RTTI base chain: gfl2::thread::ThreadInterface. The base is not modelled here:
// this class's vtable holds only three slots (destructor pair + Run), while
// include/gfl2/thread/ThreadInterface.h currently declares twelve virtuals, a
// mismatch that is older than this header (see notes/class_porting.md). Keeping
// the class flat reproduces retail's three-slot table exactly.
//   +0x00 ~CTR_SHA256CalcThread (complete) 0x00366dd4
//   +0x04 ~CTR_SHA256CalcThread (deleting) 0x00366dd0
//   +0x08 Run                    0x00366d90 (ported as ...vfunc_2Ev)
//
// The constructor is embedded asm (CTR_SHA256CalcThread_ctor.cpp) because it
// publishes the vptr literal.
class CTR_SHA256CalcThread
{
public:
    CTR_SHA256CalcThread();                 // 0x00366dac

    virtual ~CTR_SHA256CalcThread();        // +0x00 / +0x04
    virtual void Run();                     // +0x08

    u8 bSucceeded;                          // 0x04 set by the thread when the hash completed
    u8 m_pad05[3];                          // 0x05
    TemporaryBuffer* pTemporaryBuffer;      // 0x08
    void* pData;                            // 0x0c input of the pending job
    u32 dwSize;                             // 0x10
};

typedef char __size_check_CTR_SHA256CalcThread[(sizeof(CTR_SHA256CalcThread) == 0x14) ? 1 : -1];
} // namespace ctr
} // namespace crypto
} // namespace gfl2

#endif // MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCTHREAD_H
