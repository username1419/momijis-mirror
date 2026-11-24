#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H

#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupFile.h>
#include <gfl2/heap/CtrHeapBase.h>

// Savedata::CTRSaveLoadControlThread (typeinfo 0x00627bfc, vtable 0x0064d300), the save-load worker thread wrapper
// a Savedata::SaveDataInterface implementation.
//
//   +0x00 ~CTRSaveLoadControlThread 0x00456c04  Complete destructor: stores the vtable, then deletes the owned
//   +0x04 ~CTRSaveLoadControlThread 0x00456bc0  Deleting destructor: same, then `operator delete`.
//   +0x08 ReleaseThread      0x00456b9c  Stops the worker thread: releases the thread argument triple and

namespace Savedata
{
class CTRSaveLoadControl;
class SaveData;

class CTRSaveLoadControlThread
{
public:
    // 0x004556d8 (200 bytes): enqueues control request (nKind, nSubKind) on the
    // controller at +0x00, carrying the caller's save data and backup file.
    // Retail reads the controller, the heap, the file and the save data from
    // r0..r3 and the write-back target from the stack, so the definition is C
    // linkage with that argument list; this declaration is the readable spelling.
    static void StartSave(CTRSaveLoadControl* pControl, gfl2::heap::CtrHeapBase* pHeap,
                          gfl2::fs::FsCtrBackupFile* pBackupFile, SaveData* pSaveData, u32 nKind);

    virtual ~CTRSaveLoadControlThread(); // +0x00 complete, +0x04 deleting
    virtual void* ReleaseThread();             // +0x08
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
