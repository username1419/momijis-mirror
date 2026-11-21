#ifndef MOMIJIS_GFL2_FS_FSCTRBACKUPFILESYSTEM_H
#define MOMIJIS_GFL2_FS_FSCTRBACKUPFILESYSTEM_H

#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupSystem.h>

// Wraps the save slot the backup medium serves; Savedata::CTRSaveLoadControl
// keeps one at +0x04, and the file handles the slots hand out derive from it.
// Its layout has not been recovered, so only the part the file's teardown needs
// is declared here (see the constructor at 0x00349ae0, whose body writes the
// two vpointers below).
namespace gfl2
{
namespace fs
{
    class FsCtrBackupFileSystem : public FsCtrBackupSystem
    {
    public:
        virtual ~FsCtrBackupFileSystem(); // still raw; declared so the class has a key function
        virtual void vfunc_1(void);       // +0x08, unported
        virtual void vfunc_2(void);       // +0x0c, unported
        virtual void vfunc_3(void);       // +0x10, unported
    };
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_FSCTRBACKUPFILESYSTEM_H
