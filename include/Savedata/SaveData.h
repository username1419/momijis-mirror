#ifndef MOMIJIS_SAVEDATA_SAVEDATA_H
#define MOMIJIS_SAVEDATA_SAVEDATA_H

#include <nn/types.h>

// Savedata::SaveData (typeinfo 0x00627c80, vtable 0x0064d450), the top-level
// save container: the 0x28-byte header entry at +0x4 followed by 0x27 payload
// sector objects at +0x6a588 (this + slot*4 + 0x6a588) and the season/berry/...
// sub-saves built in place in between.
//   +0x00 ~SaveData complete      0x0045a890
//   +0x04 ~SaveData deleting      0x0045a880
//   +0x08 vfunc_2                 0x004c550c  entry count (0x28: 39 sectors + header)
//   +0x0c GetSectorDescriptor     0x00459f2c  sector descriptor by index
//   +0x10 vfunc_4                 0x004c5504  alignment (0x200)
//   +0x14 InitializeAllSectors    0x0045a240  reset every sector
//   +0x18 GetStatus               0x004c5764  status query
//   +0x1c UpdateHeaderChecksums   0x00459f80  checksum/CRC the sectors
//   +0x20 vfunc_8                 0x00459f6c  clear all sectors
//   +0x24 SetDirty                0x0045a294  set the dirty flag
//   +0x28 ClearDirty              0x00458ac0  clear the dirty flag
//
// The layout is described in notes/savedata_pipeline.md section 2.
namespace Savedata
{
class Footer;

class SaveData
{
public:
    enum
    {
        kSectorCount = 0x27,
        kEntryCount = kSectorCount + 1, // the 39 payload sectors plus the header
        kSectorSize = 0x200
    };

    virtual ~SaveData();                               // +0x00 complete, +0x04 deleting
    virtual s32 vfunc_2();                             // +0x08
    virtual void* GetSectorDescriptor(s32 index);      // +0x0c
    virtual s32 vfunc_4();                             // +0x10
    virtual void InitializeAllSectors(void* pArg);     // +0x14
    virtual s32 GetStatus();                           // +0x18
    virtual void UpdateHeaderChecksums(u32, u32, s32); // +0x1c
    virtual void vfunc_8();                            // +0x20
    virtual void SetDirty();                           // +0x24
    virtual void ClearDirty();                         // +0x28

    Footer* m_pHeader;                // +0x0004 the header entry, allocated separately
    u8 m_unk08[0x68478 - 0x08];       // +0x0008 the sub-saves built in place
    u8 m_bDirty;                      // +0x68478
    u8 m_unk68479[0x6a588 - 0x68479]; // +0x68479
    void* m_aSectors[kSectorCount];   // +0x6a588 one entry per payload sector
    u8 m_unk6a624[4];                 // +0x6a624
};

typedef char __size_check_SaveData[(sizeof(SaveData) == 0x6a628) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SAVEDATA_H
