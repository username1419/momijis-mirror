#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H

#include <nn/types.h>

// Savedata::CTRSaveLoadControl (typeinfo 0x00627bd8, vtable 0x0064d26c), the CTR SD/EXTDATA save controller
// derived from Savedata::SaveLoadControl.
//
//   +0x00 ~CTRSaveLoadControl 0x00456520  Complete destructor: stores the class vtable, deletes the object at +0x10
//   +0x04 ~CTRSaveLoadControl 0x004564e0  Deleting destructor: same teardown, then `operator delete`.
//   +0x08 vfunc_2      0x0045598c  Registers a save-data interface in the directory: sums its padded size,
//   +0x0c vfunc_3      0x00455694  Begins a save: flags +0x1d and enqueues control request (15, 1).
//   +0x10 vfunc_4      0x0045556c  Polls request kind 1, copies out the result byte and enqueues (15, 2).
//   +0x14 vfunc_5      0x00456394  Enqueues control request (15, 3).
//   +0x18 vfunc_6      0x00456334  Polls request kind 3 and copies out the result byte at +0x1c.
//   +0x1c vfunc_7      0x004555a8  Commits the CTR backup: builds the backup system, stores the result at
//   +0x20 vfunc_8      0x004563b4  Attaches the caller object at +0x20, arms its vtable slots +0x24/+0x1c and
//   +0x24 vfunc_9      0x00456360  Polls request kind 4, runs the notify helper and copies out the result.
//   +0x28 vfunc_10     0x00455acc  Attaches a second object at +0x20, arms its vtable slots +0x24/+0x1c and
//   +0x2c vfunc_11     0x00455898  Polls request kind 5 and copies out the result byte at +0x1c.
//   +0x30 vfunc_12     0x00455b60  Runs the notify helper, then commits and checks the `nn` result.
//   +0x34 vfunc_13     0x00456244  Cancels a pending save: runs the request helper for kind 1, detaches the
//   +0x38 vfunc_14     0x0045596c  Enqueues control request (15, 6).
//   +0x3c vfunc_15     0x004557a0  Polls request kind 6, runs the notify helper and copies out the result.
//   +0x40 vfunc_16     0x00455c2c  Verifies the existing save: queries the media/backup state, then compares
//   +0x44 vfunc_17     0x00455e4c  Sums the padded sizes of all entries of a save-data interface
//   +0x48 vfunc_18     0x004557d4  Copies every entry of a save-data interface into the destination buffer,

namespace Savedata
{
    class CTRSaveLoadControl
    {
    public:
        virtual ~CTRSaveLoadControl();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual void vfunc_3(void* pSaveData);  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10
        virtual void vfunc_5(void* pSrc);  // +0x14
        virtual void vfunc_6();  // +0x18
        virtual void vfunc_7();  // +0x1c
        virtual void vfunc_8();  // +0x20
        virtual bool vfunc_9(u8* pResultOut);  // +0x24
        virtual void vfunc_10();  // +0x28
        virtual void vfunc_11();  // +0x2c
        virtual void vfunc_12();  // +0x30
        virtual void vfunc_13();  // +0x34
        virtual void vfunc_14();  // +0x38
        virtual void vfunc_15();  // +0x3c
        virtual void vfunc_16();  // +0x40
        virtual void vfunc_17();  // +0x44
        virtual void vfunc_18();  // +0x48

    private:
        u32 m_unk04[6];      // +0x04..0x1b
        u8 m_bLastResult;    // +0x1c, result byte of the polled request
        u8 m_bBeginSave;     // +0x1d, set while a save is being started
        // The object continues past +0x1e (the caller object attached at +0x20
        // and the buffer it points at); nothing ported so far reads or sizes it.
    };
}

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_H
