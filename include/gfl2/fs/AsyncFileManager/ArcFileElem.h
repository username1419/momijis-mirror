#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEELEM_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEELEM_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileElem (RTTI index 1380, typeinfo 0x00625c94), 0x18 bytes.
// Base chain: gfl2::fs::AsyncFileManager::FileElemBase<gfl2::fs::ArcFile,(gfl2::fs::AsyncFileManager::FileElemType::Tag)2>
// vtables: 0x00648624
class ArcFile;

namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileElem
{
public:
    virtual ~ArcFileElem();                      // +0x00 0x00346f1c _ZN4gfl22fs16AsyncFileManager11ArcFileElemD1Ev
    virtual u32 vfunc_2(void);                   // +0x08 0x005ad908 getType (pinned as vfunc_2)

private:
    // vptr at +0x0
    void * prev;    // 0x4
    void * next;    // 0x8
    u32 orderKey;    // 0xc
    ArcFile * pArcFile;    // 0x10
    u32 refCount;    // 0x14
};

typedef char __size_check_ArcFileElem[(sizeof(ArcFileElem) == 0x18) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILEELEM_H
