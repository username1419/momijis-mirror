#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H

#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupFile.h>
#include <gfl2/heap/CtrHeapBase.h>

// Savedata::CTRSaveLoadControlThread (typeinfo 0x00627bfc, vtable 0x0064d300), the worker thread a
// Savedata::CTRSaveLoadControl runs its save requests on.
//
//   +0x00 ~CTRSaveLoadControlThread 0x00456c04  Complete destructor: stores the vtable, then deletes the owned
//                                              thread at +0x10.
//   +0x04 ~CTRSaveLoadControlThread 0x00456bc0  Deleting destructor: same, then `operator delete`.
//   +0x08 Run                       0x00456b9c  Thread entry: hands the controller, its heap and the request
//                                              kind to the worker body, then kills the thread.

namespace gfl2
{
namespace thread
{
    class Thread;
}
} // namespace gfl2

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
    // +0x08. The image spells this slot `Run`, and it is the thread entry rather
    // than a shutdown path: the thread interface StartSave hands to
    // gfl2::thread::Thread is this object, so the adapter calls the slot to start
    // the work.
    virtual void Run();

    // StartSave allocates the object as 0x14 bytes and fills these four slots
    // after the vptr.
    CTRSaveLoadControl* m_pRequest04;   // +0x04 controller whose request state the worker drives
    u32 m_dwKind08;                     // +0x08 request kind handed to the worker
    gfl2::heap::CtrHeapBase* m_pHeap0c; // +0x0c heap the thread and its adapter are created on
    gfl2::thread::Thread* m_pThread10;  // +0x10 worker thread, deleted by the destructor
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
