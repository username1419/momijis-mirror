#ifndef MOMIJIS_GFL2_FS_FSCTRBACKUPSYSTEM_H
#define MOMIJIS_GFL2_FS_FSCTRBACKUPSYSTEM_H

#include <nn/types.h>

// gfl2::fs::FsCtrBackupSystem (RTTI index 1397, typeinfo 0x00625d54), 0x10a44 bytes.
// Base chain: gfl2::base::Singleton<gfl2::fs::FsCtrBackupSystem>
// vtables: 0x00648724
namespace gfl2
{
namespace fs
{
class FsCtrBackupSystem
{
public:
    virtual ~FsCtrBackupSystem();                // +0x00 0x00349be0 _ZN4gfl22fs17FsCtrBackupSystemD1Ev

private:
    // vptr at +0x0
    u8 m_unk4[0x10a40];                          // 0x4
};

typedef char __size_check_FsCtrBackupSystem[(sizeof(FsCtrBackupSystem) == 0x10a44) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_FSCTRBACKUPSYSTEM_H
