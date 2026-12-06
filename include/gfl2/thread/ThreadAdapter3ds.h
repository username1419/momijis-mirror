#ifndef MOMIJIS_GFL2_THREAD_THREADADAPTER3DS_H
#define MOMIJIS_GFL2_THREAD_THREADADAPTER3DS_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <gfl2/thread/ThreadInterface.h>

// gfl2::thread::ThreadAdapter3ds (RTTI 0x00626460, typeinfo chain
// ThreadInterface), 0x20 bytes: the CTR implementation of ThreadInterface. It
// owns the event the thread body waits on, a simple stack area and a
// nn::os::Thread handle object.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace thread
{
class Event;
class SimpleStackArea;

class ThreadAdapter3ds : public ThreadInterface
{
public:
    ThreadAdapter3ds(u32 unk04, heap::CtrHeapBase* pHeap, u8 flag, u32 stackSize); // 0x003677e8

    virtual ~ThreadAdapter3ds(); // +0x00
    virtual void vfunc_2();      // +0x08 get priority
    virtual void SetPriority();      // +0x0c set priority
    virtual void Start(GameSys::AppInit_Unkown* pAppInit);      // +0x10 start, default stack
    virtual void vfunc_5(u32 stackSize); // +0x14 start with stack size
    virtual void Join();      // +0x18
    virtual void Yield();      // +0x1c
    virtual void SleepMilliseconds();      // +0x20
    virtual void SleepMicroseconds();      // +0x24
    virtual void TryJoin();     // +0x28
    virtual void Signal();     // +0x2c

private:
    // vptr at +0x0
    u32 m_unk04;                 // 0x4
    heap::CtrHeapBase* m_pHeap;  // 0x8
    u8 m_unk0C;                  // 0xc
    u8 m_padD[0x3];
    void* m_pThread;             // 0x10 nn::os::Thread ({handle, state})
    SimpleStackArea* m_pStackArea; // 0x14
    Event* m_pEvent;             // 0x18
    u8 m_unk1C;                  // 0x1c
    u8 m_pad1D[0x3];
};

typedef char __size_check_ThreadAdapter3ds[(sizeof(ThreadAdapter3ds) == 0x20) ? 1 : -1];
} // namespace thread
} // namespace gfl2

#endif // MOMIJIS_GFL2_THREAD_THREADADAPTER3DS_H
