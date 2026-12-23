#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H

#include <nn/types.h>

#include <gfl2/fs/FsCtrBackupSystem.h>

#include <Savedata/SaveObserver.h>

// Savedata::CTRSaveLoadControl (typeinfo 0x00627bd8, vtable 0x0064d26c), the CTR SD/EXTDATA save controller
// derived from Savedata::SaveLoadControl.
//
//   +0x00 ~CTRSaveLoadControl 0x00456520  Complete destructor: stores the class vtable, deletes the object at +0x10
//   +0x04 ~CTRSaveLoadControl 0x004564e0  Deleting destructor: same teardown, then `operator delete`.
//   +0x08 RegisterSaveData 0x0045598c  Registers a save-data interface in the directory: sums its padded size,
//   +0x0c BeginSave     0x00455694  Begins a save: flags +0x1d and enqueues control request (15, 1).
//   +0x10 EndSave      0x0045556c  Polls request kind 1, copies out the result byte and enqueues (15, 2).
//   +0x14 StartRequest3 0x00456394  Enqueues control request (15, 3).
//   +0x18 PollRequest3 0x00456334  Polls request kind 3 and copies out the result byte at +0x1c.
//   +0x1c vfunc_7      0x004555a8  Commits the CTR backup: builds the backup system, stores the result at
//   +0x20 vfunc_8      0x004563b4  Attaches the caller object at +0x20, arms its vtable slots +0x24/+0x1c and
//   +0x24 vfunc_9      0x00456360  Polls request kind 4, runs the notify helper and copies out the result.
//   +0x28 vfunc_10     0x00455acc  Attaches a second object at +0x20, arms its vtable slots +0x24/+0x1c and
//   +0x2c PollRequest5 0x00455898  Polls request kind 5 and copies out the result byte at +0x1c.
//   +0x30 vfunc_12     0x00455b60  Runs the notify helper, then commits and checks the `nn` result.
//   +0x34 vfunc_13     0x00456244  Cancels a pending save: runs request helper 1, then closes the backup
//   +0x38 vfunc_14     0x0045596c  Enqueues control request (15, 6) with the caller's two words.
//   +0x3c vfunc_15     0x004557a0  Polls request kind 6, runs the notify helper and copies out the result.
//   +0x40 vfunc_16     0x00455c2c  Verifies the existing save: queries the media/backup state, then compares
//   +0x44 vfunc_17     0x00455e4c  Sums the padded sizes of all entries of a save-data interface
//   +0x48 vfunc_18     0x004557d4  Copies every entry of a save-data interface into the destination buffer,

namespace gfl2
{
namespace heap
{
    class CtrHeapBase;
}
} // namespace gfl2

namespace Savedata
{
class SaveData;
class CTRSaveLoadControlThread;

namespace detail
{
    class SaveDataInterfaceView;
}

// The controller sits at +0x00 of a Savedata::CTRSaveLoadControlThread (the
// thread's constructor builds it in place), so every request writer takes the
// thread object and the 5th argument is the request's write-back target.
class CTRSaveLoadControl
{
public:
    CTRSaveLoadControl(gfl2::heap::CtrHeapBase* pHeap, s32 capacity); // 0x00456448
    virtual ~CTRSaveLoadControl(); // +0x00 complete, +0x04 deleting
    // +0x08: declared with the arguments retail reads (r1 container, r2 name),
    // so the image symbol keeps the parameter list this TU compiles.
    virtual s32 RegisterSaveData(detail::SaveDataInterfaceView* pSaveData, const wchar_t* pName);
    virtual void BeginSave(SaveData* pSaveData);      // +0x0c, the caller's save-data block
    virtual bool EndSave(u8* pOut);                   // +0x10, caller's result byte out, reports completion
    virtual bool StartRequest3(u32 nArg0, u32 nArg1); // +0x14, the request's two words
    virtual bool PollRequest3(u8* pResultOut);        // +0x18
    // +0x1c: writes a container and its heap into the backup medium. The stub
    // record spelled this slot `...7vfunc_7Ev` although retail reads the heap in
    // r1 and the container in r2; it is repinned to the declaration retail
    // implements, the way +0x18 PollRequest3 was.
    virtual void CommitBackup(gfl2::heap::CtrHeapBase* pHeap, void* pContainer);
    // +0x20: retail reads the request's data word in r1 and the observer in r2,
    // so the declaration names both argument types and mangles
    // ...7vfunc_8EjPNS_6detail12SaveObserverE.
    virtual void AttachNotifyObjectA(u32 nArg, detail::SaveObserver* pObserver);
    virtual bool PollRequest4(u8* pResultOut); // +0x24
    // +0x28: the +0x20 sibling with control-request sub-kind 5, so it takes the
    // same two arguments retail reads (r1 data word, r2 observer) and mangles
    // ...8vfunc_10EjPNS_6detail12SaveObserverE.
    virtual bool AttachNotifyObjectB(u32 nArg, detail::SaveObserver* pObserver);
    virtual bool PollRequest5(u8* pResultOut); // +0x2c
    virtual void NotifySaveFinished();                   // +0x30
    // +0x34: retail's epilogue leaves this in r0 (`mov r0,r4` before the pop),
    // so the slot returns the controller; the return type is not mangled.
    virtual CTRSaveLoadControl* CancelSave();
    virtual bool StartCommitRequest(u32 nArg0, u32 nArg1); // +0x38, the request's two words
    virtual bool PollCommitBackup(u8* pResultOut);       // +0x3c
    // +0x40: the stub record had no parameters although retail reads the heap
    // in r1; the pin now carries the signature retail implements and mangles
    // ...8vfunc_16EPN4gfl24heap11CtrHeapBaseE.
    virtual s32 VerifyBackup(gfl2::heap::CtrHeapBase* pHeap);
    virtual void GetSerializedSize(); // +0x44
    virtual void SerializeEntries(); // +0x48

    // One 48-byte directory entry: the registered save container at +0x00,
    // its summed size at +0x08 (stored as a u64, high word zero) and the
    // UTF-16 path at +0x10.
    struct DirectoryEntry
    {
        void* pData;      // +0x00
        u32 m_unk04;      // +0x04, no ported slot reads or writes it
        u64 size;         // +0x08
        wchar_t name[16]; // +0x10, "data:/" plus the caller's name
    };

    // The constructor at 0x00456448 allocates both owned blocks: operator new
    // plus FsCtrBackupSystem::FsCtrBackupSystem for +0x04, and a zeroed
    // new[] of 48-byte entries, sized by the constructor's argument, for +0x10.
    gfl2::fs::FsCtrBackupSystem* m_pBackup04; // +0x04, deleted through its virtual destructor
    s32 m_entryCount08;                       // +0x08 appended entries, the add slot's index
    s32 m_capacity0c;                         // +0x0c constructor argument, sizes the array
    DirectoryEntry* m_pDirectory10;           // +0x10 entry array, freed with delete[]
    u8 m_bUnk14;                              // +0x14, set to 1 by the constructor
    u8 bRequestKind;                          // +0x15, cleared by the constructor
    u8 m_unk16[2];                            // +0x16..0x17
    void* m_pRequestThread18;                 // +0x18
    u8 m_bLastResult;                         // +0x1c, result byte of the polled request
    u8 m_bBeginSave;                          // +0x1d, set while a save is being started
    // +0x1e and +0x24 are unnamed; +0x20 holds the observer vfunc_8 attaches.
    u16 m_unk1e;                         // +0x1e, unnamed
    detail::SaveObserver* m_pObserver20; // +0x20, attached observer
    u32 m_unk24;                         // +0x24, unnamed
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H
