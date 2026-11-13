// gfl2::thread::Thread::Start @ 0x00367af4 (16-byte retail span,
// 0x00367af4..0x00367b04): forward to the adapter's "start with a stack size"
// entry, ThreadInterface slot +0x14.
//
// Retail only reloads r0 with the adapter (this -> +0x4) and puts the slot in r2
// for the bx, so `stackSize` passes through in r1 untouched.
//
// Image symbol: _ZN4gfl26thread6Thread5StartEj
#include <gfl2/thread/Thread.h>
#include <gfl2/thread/ThreadAdapter3ds.h>

namespace gfl2
{
namespace thread
{
    void Thread::Start(u32 stackSize)
    {
        this->m_pAdapter->vfunc_5(stackSize);
    }
} // namespace thread
} // namespace gfl2
