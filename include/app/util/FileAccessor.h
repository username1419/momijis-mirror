#ifndef MOMIJIS_APP_UTIL_FILEACCESSOR_H
#define MOMIJIS_APP_UTIL_FILEACCESSOR_H

#include <nn/types.h>

#include <gfl2/fs/ToolDefine.h>
#include <gfl2/heap/CtrHeapBase.h>

// app::util::FileAccessor: static-module archive file helpers imported by CROs.
namespace app
{
namespace util
{
    class FileAccessor
    {
    public:
        static void FileOpen(u32 fileId, gfl2::heap::CtrHeapBase* pHeap, bool bAbsolute,
                             gfl2::fs::ToolDefine::ArcLangType::Tag eTag);
        static bool IsFileOpen(u32 fileId);
        static void FileLoad(u32 fileId, u32 param2, void** ppBuffer, gfl2::heap::CtrHeapBase* pHeap, bool bWait,
                             u32 nSize, gfl2::fs::ToolDefine::ArcLangType::Tag eTag, u32* pOut0, u32* pOut1);
        static bool IsFileLoad(void** ppBuffer);
        static void FileClose(u32 fileId, gfl2::heap::CtrHeapBase* pHeap);
        static bool IsFileClose(u32 fileId);
    };
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_FILEACCESSOR_H
