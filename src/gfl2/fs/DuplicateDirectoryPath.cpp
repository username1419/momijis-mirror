// gfl2::fs::DuplicateDirectoryPath @ 0x00349cb0 (360-byte retail span,
// 0x00349cb0..0x00349e17): heap copy of a directory path that turns every '\\'
// into '/' and guarantees a trailing separator. Sets RESULT_ALLOCATION_FAILED
// when the allocation fails and RESULT_PATH_BUFFER_TOO_SMALL when the buffer
// cannot hold the separator.
//
// Image symbol: _ZN4gfl22fs22DuplicateDirectoryPathEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPjPPcPKc
//
// Lane: semantic. armcc keeps the five arguments in r5/r7/r8/r9/sl behind a
// 16-byte frame where retail uses r6/r7/r8/sl/fp behind a 20-byte one, so every
// register in the body differs; the 360-byte section fills the span.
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
    void DuplicateDirectoryPath(Result* pResult, heap::CtrHeapBase* pHeap, u32* pSizeOut, char** ppStrOut,
                                const char* pSrc)
    {
        Result result;
        func_0034a45c(&result);

        u32 length = strlen(pSrc);
        u32 size;
        if (length == 0)
        {
            size = 1;
        }
        else
        {
            char last = pSrc[length - 1];
            size = (last == '\\' || last == '/') ? length : length + 1;
        }

        char* pDst = (char*)_ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi(pHeap, size + 1);
        if (pDst == 0)
        {
            result.AddError(Result::RESULT_ALLOCATION_FAILED);
        }
        else
        {
            strcpy(pDst, pSrc);

            char* pCursor = pDst;
            for (u32 i = length; i != 0; i--)
            {
                if (*pCursor == '\\')
                {
                    *pCursor = '/';
                }
                pCursor++;
            }

            Result trailing;
            func_0034a45c(&trailing);

            u32 capacity = size + 1;
            if (length == 0)
            {
                if (capacity < 2)
                {
                    trailing.AddError(Result::RESULT_PATH_BUFFER_TOO_SMALL);
                }
                else
                {
                    pDst[0] = '/';
                    size = 1;
                    pDst[1] = '\0';
                }
            }
            else if (pDst[length - 1] == '/')
            {
                size = length;
            }
            else if (capacity <= length + 1)
            {
                trailing.AddError(Result::RESULT_PATH_BUFFER_TOO_SMALL);
            }
            else
            {
                pDst[length] = '/';
                size = length + 1;
                pDst[length + 1] = '\0';
            }

            result.Merge(trailing);

            if (result.IsSuccess())
            {
                *pSizeOut = size;
                *ppStrOut = pDst;
            }
            else if (pDst != 0)
            {
                delete[] pDst;
            }
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
