#ifndef MOMIJIS_SAVEDATA_SAVEDATA_H
#define MOMIJIS_SAVEDATA_SAVEDATA_H

#include <nn/types.h>

// Savedata::SaveData (typeinfo 0x00627b0c, vtable 0x0064d450), the top-level
// save container: 0x28-byte header at +0x4 followed by 0x27 sector interfaces
// (this + slot*4 + 0x4) and the season/berry/... sub-saves chained through the
// tail of the vfunc_0 destructor.
//   +0x00 ~SaveData complete      0x0045a890
//   +0x04 ~SaveData deleting      0x0045a880
//   +0x08 vfunc_2                 0x004c550c  returns 0x28 (header size)
//   +0x0c GetSectorDescriptor                 0x00459f2c  sector descriptor by index
//   +0x10 vfunc_4                 0x004c5504  returns 0x200
//   +0x14 BroadcastToSectors                 0x0045a240  broadcast to the 0x27 sectors
//   +0x18 GetStatus                 0x004c5764  status query
//   +0x1c ChecksumSectors                 0x00459f80  checksum/CRC the sectors
//   +0x20 vfunc_8                 0x00459f6c  clear all sectors
//   +0x24 SetDirtyFlag                 0x0045a294  set the dirty flag
//   +0x28 ClearDirtyFlag                0x00458ac0  clear the dirty flag
namespace Savedata
{
    class SaveData
    {
    public:
        enum { kHeaderSize = 0x28, kSectorSize = 0x200 };

        virtual ~SaveData();     // +0x00 complete, +0x04 deleting
        virtual s32 vfunc_2();   // +0x08
        virtual void* GetSectorDescriptor(int index);  // +0x0c
        virtual s32 vfunc_4();   // +0x10
        virtual void BroadcastToSectors(void* pArg);  // +0x14
        virtual int GetStatus();   // +0x18
        virtual void ChecksumSectors(void* pArg, int n);  // +0x1c
        virtual void vfunc_8();  // +0x20
        virtual void SetDirtyFlag();  // +0x24
        virtual void ClearDirtyFlag(); // +0x28
    };
}

#endif // MOMIJIS_SAVEDATA_SAVEDATA_H
