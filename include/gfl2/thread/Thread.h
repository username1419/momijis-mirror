#ifndef MOMIJIS_GFL2_THREAD_THREAD_H
#define MOMIJIS_GFL2_THREAD_THREAD_H

#include <gfl2/thread/ThreadInterface.h>

// gfl2::thread::Thread (RTTI 0x00626448), 8 bytes: a thin owner of a
// ThreadInterface adapter created on the heap it is given.
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace thread
{
class ThreadAdapter3ds;

class Thread
{
public:
    Thread(ThreadInterface* pInterface, heap::CtrHeapBase* pHeap, bool flag, u32 stackSize); // 0x00367b34

    virtual ~Thread();  // +0x00

    void Start(u32 stackSize); // 0x00367af4

private:
    // vptr at +0x0
    ThreadAdapter3ds* m_pAdapter;  // 0x4
};

typedef char __size_check_Thread[(sizeof(Thread) == 0x8) ? 1 : -1];
} // namespace thread
} // namespace gfl2

#endif // MOMIJIS_GFL2_THREAD_THREAD_H
