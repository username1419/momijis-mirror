// gfl2::crypto::ctr::CTR_SHA256Calculator::Create @ 0x00366c54 (60-byte retail
// span, 0x00366c54..0x00366c8f): allocate one 0x14-byte calculator on the given
// heap and construct it there. A failed allocation skips the constructor and
// returns null.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256Calculator6CreateEPNS_4heap11CtrHeapBaseEjj
//
// The object, its vtable and its ctor live in
// include/gfl2/crypto/ctr/CTR_SHA256Calculator.h; notes/nn_crypto_sha256.md
// owns the SHA-256 side.
#include <gfl2/crypto/ctr/CTR_SHA256Calculator.h>
#include <operators.h>

// The constructor is not ported yet: CTR_SHA256Calculator::CTR_SHA256Calculator
// @ 0x00366ec8, which also stores the fixed vptr.
extern "C" void* func_00366ec8(void* pThis, gfl2::heap::CtrHeapBase* pHeap, u32 bufferSize, u32 unk);

namespace gfl2
{
namespace crypto
{
    namespace ctr
    {
        CTR_SHA256Calculator* CTR_SHA256Calculator::Create(heap::CtrHeapBase* pHeap, u32 bufferSize, u32 unk)
        {
            CTR_SHA256Calculator* pThis = (CTR_SHA256Calculator*)operator new(sizeof(CTR_SHA256Calculator), pHeap);
            if (pThis == 0)
            {
                return 0;
            }
            return (CTR_SHA256Calculator*)func_00366ec8(pThis, pHeap, bufferSize, unk);
        }
    } // namespace ctr
} // namespace crypto
} // namespace gfl2
