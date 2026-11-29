#ifndef MOMIJIS_GFLNET2_P2P_PROC_P2PMAINIR_H
#define MOMIJIS_GFLNET2_P2P_PROC_P2PMAINIR_H

#include <nn/types.h>
#include <nn/os/os.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/thread/Thread.h>

// gflnet2::p2p::proc::P2pMainIr (typeinfo 0x006275d4, vtable 0x0064c160).
//
// Base class: gfl2::proc::BaseProcess.
//
// +0x4  int  m_state            step counter
// +0x8  bool m_bFlag
// +0x14 void *m_p14             buffer released by the destructor
// +0x1c void *m_p1c / +0x20 void *m_p20   managers
// +0x24 nn::os::CriticalSection m_criticalSection
// +0x30 void *m_p30             IR thread created by vfunc_2
//
// Only the slots ported so far are declared; the bodies that are still asm stay
// extern "C" __asm definitions under src/.
namespace gflnet2
{
namespace p2p
{
namespace proc
{
    // The IR worker vfunc_2 allocates: vptr at +0x0 and the gfl2::thread::Thread
    // it starts at +0x8. Its constructor is 0x00413978, still a raw stub, and no
    // header declares the class, so only the members the ported slots touch are
    // named here.
    class IrThread
    {
    public:
        virtual ~IrThread();                                 // +0x00, deleting at +0x04

        u8 m_unk04[0x4];                                     // 0x4
        gfl2::thread::Thread *pThread;                       // 0x8, passed to Thread::Start
        u8 m_unk0c[0x20];                                    // 0xc..0x2c, the worker state
    };

    // The process configuration the framework hands the process; its +0x10 word
    // is the heap the IR worker is allocated from. Its type is not recovered.
    struct ProcConfig
    {
        u8 m_unk00[0x10];
        gfl2::heap::CtrHeapBase *pHeap;                      // 0x10
    };

    // The process manager; its +0x74 word is the stack size the IR worker asks
    // Thread::Start for. Its type is not recovered.
    struct ProcManager
    {
        u8 m_unk00[0x74];
        u32 stackSize;                                       // 0x74
    };

    class P2pMainIr
    {
    public:
        virtual ~P2pMainIr();                                // 0x00419838 complete, 0x00419800 deleting
        virtual bool Initialize();                              // 0x00419700
        virtual bool Update();                              // 0x00419674
        virtual bool Finalize();                              // 0x004196b0

    private:
        u8 m_unk04[0x10];                                    // 0x4, step state
        void *m_pBuffer14;                                   // 0x14, released by the destructor
        u8 m_unk18[0x4];                                     // 0x18
        ProcConfig *m_pConfig1c;                             // 0x1c
        ProcManager *m_pProcManager20;                       // 0x20
        nn::os::CriticalSection m_criticalSection;           // 0x24
        IrThread *m_pIrThread;                               // 0x30, IR worker created by vfunc_2
    };
}
}
}

#endif // MOMIJIS_GFLNET2_P2P_PROC_P2PMAINIR_H
