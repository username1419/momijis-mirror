// gfl2::fs::CtrRomDevice_Create @ 0x0034a4ec (208-byte retail span,
// 0x0034a4ec..0x0034a5bb, including the 4-byte state literal at 0x0034a5b8):
// build the content-ROM device singleton (0x2c bytes) once and mount it; the
// pointer lives in the fs library block at 0x00690584. A second call reports
// RESULT_ALREADY_INITIALIZED, an allocation failure RESULT_ALLOCATION_FAILED.
//
// Image symbol: _ZN4gfl22fs19CtrRomDevice_CreateEPNS0_6ResultEPNS_4heap11CtrHeapBaseEPKcS7_jjb
// (Ghidra also names this function gfl2::fs::FileThread_Create).
//
// Lane: semantic. The 51 instructions are the retail sequence (52 with the
// pool word) but armcc assigns a different set of callee-saved registers
// (retail r4/r6/r7/r5/r8, here r5/r7/r8/r6/r4); the 208-byte section still
// fills the span.
#include <gfl2/fs/CtrRomDevice.h>
#include <gfl2/fs/FsLibraryState.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <operators.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result

namespace gfl2
{
namespace fs
{
    void CtrRomDevice_Create(Result* pResult, heap::CtrHeapBase* pHeap, const char* pName, const char* pPath, u32 a,
                             u32 b, bool priority)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);

        FsLibraryState* pState = (FsLibraryState*)var_00690584; // 0x00690584, fs library block
        if (pState->pRomDevice == 0)
        {
            pState->pRomDevice = new (pHeap) CtrRomDevice();
            if (pState->pRomDevice == 0)
            {
                result.AddError(Result::RESULT_ALLOCATION_FAILED);
            }
            else
            {
                Result subResult;
                CtrRomDevice::Initialize(&subResult, pState->pRomDevice, pHeap, pName, pPath, a, b, priority);
                result.Merge(subResult);
            }
        }
        else
        {
            result.AddError(Result::RESULT_ALREADY_INITIALIZED);
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
