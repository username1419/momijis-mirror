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
#include <new>

#include <gfl2/crypto/ctr/CTR_SHA256Calculator.h>
#include <operators.h>

namespace gfl2
{
namespace crypto
{
    namespace ctr
    {
        CTR_SHA256Calculator* CTR_SHA256Calculator::Create(heap::CtrHeapBase* pHeap, u32 bufferSize, u32 unk)
        {
            // The heap-taking placement new returns null instead of throwing
            // (--force_new_nothrow), which is retail's skip-the-constructor path.
            return new (pHeap) CTR_SHA256Calculator(pHeap, bufferSize, unk);
        }
    } // namespace ctr
} // namespace crypto
} // namespace gfl2
