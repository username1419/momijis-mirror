#ifndef MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILENAMETABLEINFO_H
#define MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILENAMETABLEINFO_H

#include <nn/types.h>

// gfl2::fs::AsyncFileManager::ArcFileNameTableInfo (RTTI index 1391, typeinfo 0x00625d18), 0x18 bytes.
// vtables: 0x00648674
namespace gfl2
{
namespace fs
{
namespace AsyncFileManager
{
class ArcFileNameTableInfo
{
public:
    virtual ~ArcFileNameTableInfo();             // +0x00 0x00348364 _ZN4gfl22fs16AsyncFileManager20ArcFileNameTableInfoD1Ev

private:
    // vptr at +0x0
    s32 m_unk4;                                  // 0x4
    u8 m_unk8[0x4];                              // 0x8
    u32 name;    // 0xc
    u8 m_unk10[0x8];                             // 0x10
};

typedef char __size_check_ArcFileNameTableInfo[(sizeof(ArcFileNameTableInfo) == 0x18) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_FS_ASYNCFILEMANAGER_ARCFILENAMETABLEINFO_H
