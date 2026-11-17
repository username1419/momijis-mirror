// gfl2::fs::CtrRomDevice::Initialize @ 0x003443d4 (332-byte retail span,
// 0x003443d4..0x0034451f): mount the device's content RomFS. Copies the mount
// point (pName) and directory path (pPath) onto the device heap, sizes the mount
// buffer with nn::fs::CTR::MPCore::detail::CalcMountBufferSizeDefault, allocates
// it and calls nn::fs::MountRom, then flags the device as mounted. Every step
// accumulates into one Result; RESULT_ALREADY_INITIALIZED is reported when the
// device was mounted before.
//
// Image symbol: _ZN4gfl22fs12CtrRomDevice10InitializeEPNS0_6ResultEPS1_PNS_4heap11CtrHeapBaseEPKcS9_jjb
// (Ghidra also names this function gfl2::fs::FileThread::Initialize; the object
// it fills in is the CtrRomDevice built by gfl2::fs::CtrRomDevice_Create).
//
// Lane: semantic. armcc rotates the callee-saved registers (retail keeps
// a/b/priority in r5/r6/r7, armcc picks r6/r7/r5) and orders the two
// `res |= subRes` merges the other way round; the 332-byte section fills the
// span.
#include <gfl2/fs/CtrRomDevice.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>

namespace gfl2
{
namespace fs
{
    void DuplicateString(Result* pResult, heap::CtrHeapBase* pHeap, u32* pSizeOut, char** ppStrOut, const char* pSrc);
    void DuplicateDirectoryPath(Result* pResult, heap::CtrHeapBase* pHeap, u32* pSizeOut, char** ppStrOut,
                                const char* pSrc);
} // namespace fs
} // namespace gfl2

namespace nn
{
namespace fs
{
    namespace CTR
    {
        namespace MPCore
        {
            namespace detail
            {
                s32 CalcMountBufferSizeDefault(u32 a, u32 b, bool flag);
            } // namespace detail
        } // namespace MPCore
    } // namespace CTR

    void MountRom(char* pName, u32 a, u32 b, void* pBuffer, u32 bufferSize, bool flag);
} // namespace fs
} // namespace nn

namespace gfl2
{
namespace heap
{
    void* GflHeapAllocMemoryBlockAlign(CtrHeapBase* pHeapBase, s32 size, s32 alignment);
} // namespace heap
} // namespace gfl2

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result

namespace gfl2
{
namespace fs
{
    void CtrRomDevice::Initialize(Result* pResult, CtrRomDevice* pDevice, heap::CtrHeapBase* pHeap, const char* pName,
                                  const char* pPath, u32 a, u32 b, bool priority)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);

        if (pDevice->m_bInitialized == 0)
        {
            Result subResult;

            DuplicateString(&subResult, pHeap, &pDevice->mountPointLength, &pDevice->pMountPoint, pName);
            result.Merge(subResult);

            if (result.IsSuccess())
            {
                DuplicateDirectoryPath(&subResult, pHeap, &pDevice->dirPathLength, &pDevice->pDirPath, pPath);
                result.Merge(subResult);
            }

            if (result.IsSuccess())
            {
                pDevice->contentCountA = a;
                pDevice->contentCountB = b;
                pDevice->bPriority = priority;

                s32 bufferSize = nn::fs::CTR::MPCore::detail::CalcMountBufferSizeDefault(a, b, priority);
                pDevice->bufferSize = bufferSize;

                void* pBuffer = heap::GflHeapAllocMemoryBlockAlign(pHeap, bufferSize, 4);
                pDevice->pMountBuffer = pBuffer;

                nn::fs::MountRom(pDevice->pMountPoint, a, b, pBuffer, pDevice->bufferSize, priority);
                pDevice->m_bInitialized = 1;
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
