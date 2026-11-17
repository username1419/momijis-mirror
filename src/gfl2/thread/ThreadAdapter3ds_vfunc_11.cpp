// gfl2::thread::ThreadAdapter3ds::vfunc_11 @ 0x003675e8 (8-byte retail span,
// 0x003675e8..0x003675f0): signals the event the worker thread waits on, the
// wake-up half of the adapter's join path.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds8vfunc_11Ev
//
// Lane: cpp. Retail reloads m_pEvent and tail-calls Event::Signal, which is what
// the member call compiles to at the end of the body.
#include <gfl2/thread/ThreadAdapter3ds.h>
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    void ThreadAdapter3ds::vfunc_11()
    {
        m_pEvent->Signal();
    }
} // namespace thread
} // namespace gfl2
