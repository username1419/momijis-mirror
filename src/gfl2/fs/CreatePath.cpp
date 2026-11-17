// gfl2::fs::CreatePath @ 0x00349e24 (208-byte retail span,
// 0x00349e24..0x00349ef3): heap-allocate strlen(pPrefix) + strlen(pName) + 1
// bytes, concatenate the two strings, turn every '\\' into '/', and return the
// length and the pointer through the out parameters. Sets
// RESULT_ALLOCATION_FAILED when the allocation fails.
//
// Image symbol: _ZN4gfl22fs10CreatePathEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPjPPcPKcSA_
//
// Lane: semantic. Same instruction count, but armcc permutes the callee-saved
// registers and emits the allocation-failure block at the end instead of inline
// (retail branches over it from the success path); the 208-byte section fills
// the span.
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result
extern "C" s32 strlen(const char* pStr);
extern "C" char* strcpy(char* pDst, const char* pSrc);
// gfl2::heap::GflHeapAllocMemoryBlock (0x001089d0) is declared in CtrHeapBase.h.

namespace gfl2
{
namespace fs
{
    void CreatePath(Result* pResult, heap::CtrHeapBase* pHeap, u32* pLengthOut, char** ppPathOut, const char* pPrefix,
                    const char* pName)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);

        u32 prefixLength = 0;
        if (pPrefix != 0)
        {
            prefixLength = strlen(pPrefix);
        }
        u32 length = prefixLength + strlen(pName);

        char* pPath = (char*)gfl2::heap::GflHeapAllocMemoryBlock(pHeap, length + 1);
        if (pPath == 0)
        {
            result.AddError(Result::RESULT_ALLOCATION_FAILED);
        }
        else
        {
            if (pPrefix != 0)
            {
                strcpy(pPath, pPrefix);
            }
            strcpy(pPath + prefixLength, pName);

            char* pCursor = pPath;
            for (u32 i = length; i != 0; i--)
            {
                if (*pCursor == '\\')
                {
                    *pCursor = '/';
                }
                pCursor++;
            }

            *pLengthOut = length;
            *ppPathOut = pPath;
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
