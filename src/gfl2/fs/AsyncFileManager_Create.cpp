// gfl2::fs::AsyncFileManager::Create @ 0x0034a664 (188-byte retail span,
// 0x0034a664..0x0034a71f, including the 4-byte state literal at 0x0034a71c):
// build the AsyncFileManager singleton (0x58 bytes) once, remembering it in the
// fs library block at 0x00690584. A second call reports
// RESULT_ALREADY_CREATED, an allocation failure RESULT_ALLOCATION_FAILED.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager6CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEjjj
//
// Lane: semantic. armcc keeps the four incoming arguments in a smaller set of
// callee-saved registers (seven saved here, nine in retail), so the frame and
// the stack argument offset shift by 8 bytes, and the ctor's argument block and
// the null check after the allocation come out differently. The 188-byte
// section fills the span.
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/CtrRomDevice.h>
#include <gfl2/fs/FsLibraryState.h>
#include <gfl2/fs/Result.h>
#include <operators.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result
extern "C" void fs_AsyncFileManager_ctor(gfl2::fs::AsyncFileManager* pThis, gfl2::heap::CtrHeapBase* pHeap,
                                         gfl2::fs::CtrRomDevice* pRomDevice, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8,
                                         u32 a9);

namespace gfl2
{
namespace fs
{
    void AsyncFileManager::Create(Result* pResult, heap::CtrHeapBase* pHeap, u32 a, u32 b, u32 c)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);

        FsLibraryState* pState = (FsLibraryState*)var_00690584; // 0x00690584, fs library block
        if (pState->pAsyncFileManager == 0)
        {
            AsyncFileManager* pInstance = (AsyncFileManager*)operator new(0x58, pHeap);
            if (pInstance != 0)
            {
                fs_AsyncFileManager_ctor(pInstance, pHeap, pState->pRomDevice, 0, 0, a, b, 0, c);
            }

            pState->pAsyncFileManager = pInstance;
            if (pInstance == 0)
            {
                result.AddError(Result::RESULT_ALLOCATION_FAILED);
            }
        }
        else
        {
            result.AddError(Result::RESULT_ALREADY_CREATED);
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
