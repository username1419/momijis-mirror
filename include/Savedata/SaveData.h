#ifndef MOMIJIS_SAVEDATA_SAVEDATA_H
#define MOMIJIS_SAVEDATA_SAVEDATA_H

#include <nn/types.h>

#include <Savedata/Record.h>

// CTRSaveLoadControl only needs the container's entry count, descriptor and
// alignment slots (the first three after the destructor pair), which this view
// declares; SaveData provides the pointer without a caller-side cast.
#include <Savedata/SaveDataInterfaceView.h>

// Savedata::SaveData (typeinfo 0x00627c80, vtable 0x0064d450), the save
// container. The class is laid out over the whole allocated block so each slot
// reads its own members at their block offsets; the object the slots are called
// on, though, is the saving entry at block +0x6811c, the address whose vtable
// 0x0064d458 the constructor's +0x6a590/-0x2474 store selects.
//   +0x00 ~SaveData complete      0x0045a890  (this + 0x2474)
//   +0x04 ~SaveData deleting      0x0045a880  (this + 0x246c)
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
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
} // namespace heap
} // namespace gfl2

namespace Savedata
{
class Footer;
class Record;

class SaveData
{
public:
    enum
    {
        kSectorCount = 0x27,
        kEntryCount = kSectorCount + 1, // the 39 payload sectors plus the header
        kSectorSize = 0x200,
    };

    virtual ~SaveData();                               // +0x00 complete, +0x04 deleting
    virtual s32 GetHeaderSize();                             // +0x08
    virtual void* GetSectorDescriptor(s32 index);      // +0x0c
    virtual s32 GetSectorSize();                             // +0x10
    virtual void InitializeAllSectors(void* pArg);     // +0x14
    virtual s32 GetStatus();                           // +0x18
    virtual void UpdateHeaderChecksums(u32, u32, s32); // +0x1c
    virtual void ClearAllSectors();                            // +0x20
    virtual void SetDirty();                           // +0x24
    virtual void ClearDirty();                         // +0x28

    SaveData(gfl2::heap::CtrHeapBase* pHeap);          // 0x0045a2a4

    // CTRSaveLoadControl walks the container through detail::SaveDataInterfaceView
    // (SaveDataInterfaceView.h): SaveData's first five vtable slots, its destructor
    // pair then the entry count, descriptor and alignment, have the same order and
    // signatures as the view's, so the view needs no pointer adjustment.
    detail::SaveDataInterfaceView* GetInterfaceView()
    {
        return reinterpret_cast<detail::SaveDataInterfaceView*>(this);
    }

    // SetDirty (0x0045a294) and ClearDirty (0x00458ac0) address the dirty flag as
    // `this + 0x68000` then `+ 0x11c`, two base deltas, and the flag is the record
    // block's. The container holds the record's raw body at +0x68000 (the record
    // object is built at +0x6811c of it) and the flag at +0x68478 in it.
    Footer* m_pHeader;                // +0x0004 the header entry, allocated separately
    u8 m_unk08[0x68000 - 0x08];       // +0x0008 the sub-saves built in place
    RecordStorage m_recordStorage;    // +0x68000
    u8 m_unk68479[0x6a588 - 0x68479]; // +0x68479
    void* m_aSectors[kSectorCount];   // +0x6a588 one entry per payload sector
    u8 m_unk6a624[4];                 // +0x6a624
};

typedef char __size_check_SaveData[(sizeof(SaveData) == 0x6a628) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SAVEDATA_H
