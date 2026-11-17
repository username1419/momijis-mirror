#ifndef MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
#define MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H

// Savedata::CTRSaveLoadControlThread (typeinfo 0x00627bfc, vtable 0x0064d300), the save-load worker thread wrapper
// a Savedata::SaveDataInterface implementation.
//
//   +0x00 ~CTRSaveLoadControlThread 0x00456c04  Complete destructor: stores the vtable, then deletes the owned
//   +0x04 ~CTRSaveLoadControlThread 0x00456bc0  Deleting destructor: same, then `operator delete`.
//   +0x08 vfunc_2      0x00456b9c  Stops the worker thread: releases the thread argument triple and

namespace Savedata
{
    class CTRSaveLoadControlThread
    {
    public:
        virtual ~CTRSaveLoadControlThread();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_C_T_R_SAVE_LOAD_CONTROL_THREAD_H
