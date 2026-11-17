#ifndef MOMIJIS_SYSTEM_DRESSUP_H
#define MOMIJIS_SYSTEM_DRESSUP_H

#include <nn/types.h>

// System::DressUp -- the dress-up archive loader.
//
// The loader owns two "arc sets" in the retail data tail (0x006a4bb4, a pair of
// 0x1c-byte records) and a busy flag at 0x0066f040. LoadArchive drives one set
// through a four-step state machine (open, load two entries, wait) and
// LoadArchives (0x003fc500) queues the six dress-up archives.
class CtrHeapBase;

namespace gfl2
{
namespace fs
{
class AsyncFileManager;
}
namespace heap
{
struct CtrHeapBase;
}
} // namespace gfl2

namespace System
{
namespace DressUp
{
typedef u32 DressUpArcId;

// One entry of the 0x006a4bb4 table.
struct DressUpArcSet
{
    DressUpArcId arcId;                                  // 0x00
    gfl2::fs::AsyncFileManager* pAsyncFileManager;       // 0x04
    CtrHeapBase* pHeap;                                  // 0x08
    void* pOffsets;                                      // 0x0c
    void* pCount;                                        // 0x10
    u32 step;                                            // 0x14
    u8 used;                                             // 0x18
};

// One of the four static load slots at 0x006a4bec (static_variables.h declares
// them as var_006a4bec[4]); LoadDressUpArchive owns the state machine.
struct ArchiveLoad
{
    gfl2::fs::AsyncFileManager* pAsyncFileManager; // 0x00
    gfl2::heap::CtrHeapBase* pHeap;                // 0x04
    DressUpArcId messageArcId;                     // 0x08
    s32* pArcIds;                                  // 0x0c
    s32* pLoadData2;                               // 0x10
    s32* pLoadData1;                               // 0x14
    s32* pLoadData0;                               // 0x18
    s32* pDataTable;                               // 0x1c
    void* pDataLast;                               // 0x20
    void* pBlob;                                   // 0x24
    u32 state;                                     // 0x28
    u8 isUsed;                                     // 0x2c
};

DressUpArcId* GetDressUpArcIdListBattle(void);           // 0x003ff87c
DressUpArcId* GetDressUpArcIdListField(void);            // 0x003ff870
void LoadArchive(gfl2::fs::AsyncFileManager* pAsyncFileManager, CtrHeapBase* pHeap,
                 DressUpArcId arcId);                    // 0x0042461c
void LoadArchives(void);                                 // 0x003fc500
void LoadDressUpArchive(gfl2::fs::AsyncFileManager* pAsyncFileManager, CtrHeapBase* pHeap,
                        DressUpArcId* pArcIdList);        // 0x00427c80
} // namespace DressUp
} // namespace System

#endif // MOMIJIS_SYSTEM_DRESSUP_H
