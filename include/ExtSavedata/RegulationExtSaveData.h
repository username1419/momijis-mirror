#ifndef MOMIJIS_REGULATIONEXTSAVEDATA_H
#define MOMIJIS_REGULATIONEXTSAVEDATA_H

#include <nn/types.h>

namespace gfl2
{
    namespace heap
    {
        class CtrHeapBase;
    }
}

namespace ExtSavedata
{
    // Extra-save-data listener registered with the system event manager
    // (typeinfo 0x0062175c, vtable 0x0063d9ec). Slots 0..6 are shared with
    // ExtSavedata::FinderStudioExtSaveData; the base interface's virtual names
    // are not recoverable, so the no-op slots are named by index.
    class RegulationExtSaveData
    {
        void* m_pBuffer;              // 0x4
        void* m_pSaveData;            // 0x8
        bool m_bOwns;                 // 0xc
        gfl2::heap::CtrHeapBase* m_pHeap; // 0x10
        bool m_bActive;               // 0x14
        void* m_pUnk18;               // 0x18
        void* m_pWork;                // 0x1c, released with operator delete[]
        bool m_bUnk20;                // 0x20

    public:
        RegulationExtSaveData(gfl2::heap::CtrHeapBase* pHeap);
        // Declared first on purpose: it is the class key function, so keeping
        // its definition out of C++ stops armcc emitting a second _ZTV. In the
        // retail vtable it sits in slot 8.
        virtual ~RegulationExtSaveData();
        virtual void NoOp0();
        virtual void NoOp1();
        virtual void NoOp2();
        virtual void NoOp3();
        virtual void NoOp4();
        virtual void NoOp5();
        virtual bool ReturnTrue();   // slot 6
        virtual bool IsDone();       // slot 7: !Update()
    };
}

#endif // MOMIJIS_REGULATIONEXTSAVEDATA_H
