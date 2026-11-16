#ifndef MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCULATOR_H
#define MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCULATOR_H

#include <nn/types.h>

namespace gfl2
{
namespace heap
{
    struct CtrHeapBase;
}
namespace crypto
{
    class TemporaryBuffer;
    namespace ctr
    {
        class CTR_SHA256CalcThread;
        class CryptoThreadController;

        // gfl2::crypto::ctr::CTR_SHA256Calculator (RTTI index 1559, typeinfo
        // 0x0062642c, __si_class_type_info), 0x14 bytes, vtable 0x00649550
        // (vptr 0x00649558). RTTI base chain: gfl2::crypto::ISHA256Calculator, which has
        // no recovered structure or vtable of its own, so the interface is not modelled
        // here and the six slots are declared on this class in retail order.
        //   +0x00 ~CTR_SHA256Calculator (complete) 0x00366fe8
        //   +0x04 ~CTR_SHA256Calculator (deleting) 0x00366f6c
        //   +0x08 Update                0x00366e14  reap a finished job
        //   +0x0c IsThreadCreated       0x00366cec
        //   +0x10 BeginAsync            0x00366dd8  start a job, false while one is pending
        //   +0x14 CalculateSha256       0x00366e98  synchronous hash, returns the buffer
        //
        // The constructor (0x00366ec8) is still a raw stub and stores the vptr as a
        // literal; Create placement-constructs through this declaration, which mangles
        // to the pinned C1 symbol. The destructors are embedded asm
        // (CTR_SHA256Calculator_D0/D1.cpp).
        class CTR_SHA256Calculator
        {
        public:
            CTR_SHA256Calculator(heap::CtrHeapBase* pHeap, u32 bufferSize, u32 unk); // 0x00366ec8

            // 0x00366c54: allocate and construct one on `pHeap`.
            static CTR_SHA256Calculator* Create(heap::CtrHeapBase* pHeap, u32 bufferSize, u32 unk);

            virtual ~CTR_SHA256Calculator();                                       // +0x00 / +0x04
            virtual void Update();                                                 // +0x08
            virtual bool IsThreadCreated();                                        // +0x0c
            virtual bool BeginAsync(void* pRequest, void* pData, u32 size);        // +0x10
            virtual TemporaryBuffer* CalculateSha256(const void* pData, u32 size); // +0x14

            TemporaryBuffer* tempBuffer;                    // 0x04 digest buffer
            CryptoThreadController* cryptoThreadController; // 0x08
            CTR_SHA256CalcThread* sha256CalcThread;         // 0x0c
            void* pPendingJob;                              // 0x10 non-null while a job runs
        };

        typedef char __size_check_CTR_SHA256Calculator[(sizeof(CTR_SHA256Calculator) == 0x14) ? 1 : -1];
    } // namespace ctr
} // namespace crypto
} // namespace gfl2

#endif // MOMIJIS_GFL2_CRYPTO_CTR_CTR_SHA256CALCULATOR_H
