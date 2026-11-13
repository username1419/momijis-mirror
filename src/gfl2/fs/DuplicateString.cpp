// gfl2::fs::DuplicateString @ 0x00349c38 (120-byte retail span,
// 0x00349c38..0x00349caf): heap copy of `pSrc`. Writes the copied length and
// pointer to the caller's slots and sets RESULT_ALLOCATION_FAILED when the heap
// cannot serve the request.
//
// Image symbol: _ZN4gfl22fs15DuplicateStringEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPjPPcPKc
//
// Lane: semantic. armcc assigns the five incoming arguments to different
// callee-saved registers than retail (r6/r5/r9/r7/r8 vs r8/r5/r9/r7/r6) and
// therefore lays the two result blocks out the other way round; the 120-byte
// section fills the span.
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>

extern "C" void func_0034a45c(gfl2::fs::Result* pResult); // Result::Result
extern "C" u32 strlen(const char* pStr);
extern "C" char* strcpy(char* pDst, const char* pSrc);
// gfl2::heap::GflHeapAllocMemoryBlock is still the raw stub at 0x001089d0.
extern "C" void* _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi(gfl2::heap::CtrHeapBase* pHeapBase,
                                                                             s32 size);

namespace gfl2
{
namespace fs
{
    void DuplicateString(Result* pResult, heap::CtrHeapBase* pHeap, u32* pSizeOut, char** ppStrOut, const char* pSrc)
    {
        Result result;
        func_0034a45c(&result);

        u32 length = strlen(pSrc);
        char* pDst = (char*)_ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi(pHeap, length + 1);
        if (pDst == 0)
        {
            result.AddError(Result::RESULT_ALLOCATION_FAILED);
        }
        else
        {
            strcpy(pDst, pSrc);
            *pSizeOut = length;
            *ppStrOut = pDst;
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
