// Savedata::CTRSaveLoadControl::CTRSaveLoadControl @ 0x00456448 (152-byte retail
// span, 0x00456448..0x004564e0).
// Initialises the save/load controller: no backup or directory storage yet, the
// directory capacity, the request kind/result bytes, then allocates the
// FsCtrBackupSystem and the zeroed DirectoryEntry array from the supplied heap.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControlC1EPN4gfl24heap11CtrHeapBaseEi
//
// Lane: semantic. The directory binary-size load and pointer store are reordered
// relative to retail's instruction schedule; the compiled section is 152 bytes
// against the 152-byte span.
#include <gfl2/heap/CtrHeapBase.h>
#include <Savedata/CTRSaveLoadControl.h>
#include <operators.h>
#include <string.h>

extern "C" gfl2::fs::FsCtrBackupSystem*
func_00349ae0(void* pMemory, gfl2::heap::CtrHeapBase* pHeap); // FsCtrBackupSystem::FsCtrBackupSystem

namespace Savedata
{
CTRSaveLoadControl::CTRSaveLoadControl(gfl2::heap::CtrHeapBase* pHeap, s32 capacity)
{
    m_pBackup04 = NULL;
    m_entryCount08 = 0;
    m_capacity0c = capacity;
    m_pDirectory10 = NULL;
    m_bUnk14 = 1;
    bRequestKind = 0;
    m_pRequestThread18 = NULL;
    m_bLastResult = 0;
    m_bBeginSave = 0;
    m_pObserver20 = NULL;
    gfl2::fs::FsCtrBackupSystem* pBackup = (gfl2::fs::FsCtrBackupSystem*)operator new(0x10a44, pHeap);
    if (pBackup != NULL)
    {
        pBackup = func_00349ae0(pBackup, pHeap);
    }
    m_pBackup04 = pBackup;
    void* pDirectory = operator new[](m_capacity0c * 0x30, pHeap);
    m_pDirectory10 = (DirectoryEntry*)pDirectory;
    memset(pDirectory, 0, m_capacity0c * 0x30);
}
} // namespace Savedata
