#ifndef MOMIJIS_EXTSAVELOADCONTROLTHREAD_H
#define MOMIJIS_EXTSAVELOADCONTROLTHREAD_H

#include <nn/types.h>

namespace ExtSavedata
{
    // Control thread that drives one extra-save-data operation (typeinfo
    // 0x0062176c, vtable 0x0063da4c): slot 2 runs the operation and then falls
    // through into gfl2::thread::Thread::Kill.
    class ExtSaveLoadControlThread
    {
        void* m_pSaveData;   // 0x4
        u32 m_unk8;          // 0x8
        u32 m_unkC;          // 0xc
        void* m_pThread;     // 0x10, gfl2::thread::Thread*

    public:
        // Class key function; must not be defined in C++.
        virtual ~ExtSaveLoadControlThread();
        virtual void Run();  // slot 2
    };
}

#endif // MOMIJIS_EXTSAVELOADCONTROLTHREAD_H
