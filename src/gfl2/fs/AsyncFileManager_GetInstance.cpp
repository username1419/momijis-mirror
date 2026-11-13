// gfl2::fs::AsyncFileManager::GetInstance @ 0x0034a644 (16-byte retail span,
// 0x0034a644..0x0034a653: the 12-byte body plus the 4-byte state literal it
// loads).
// Returns the process-wide file manager that gfl2::fs::Initialize's
// AsyncFileManager::Create published in the fs library block.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager11GetInstanceEv
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/FsLibraryState.h>

namespace gfl2
{
namespace fs
{
    AsyncFileManager* AsyncFileManager::GetInstance()
    {
        FsLibraryState* pFsLibraryState = (FsLibraryState*)var_00690584; // 0x00690584, fs library block
        return pFsLibraryState->pAsyncFileManager;
    }
} // namespace fs
} // namespace gfl2
