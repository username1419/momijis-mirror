// gflnet2::p2p::proc::P2pMainIr::Finalize @ 0x004196b0 (80-byte retail span,
// 0x004196b0..0x00419700)
// Finalize step of the IR process: polls the worker thread through its
// interface and, once that reports finished, deletes the worker, records -1 as
// the process result and reports the step complete. A worker still running
// reports the step as not complete and leaves the pointer in place.
//
// Image symbol: _ZN7gflnet23p2p4proc9P2pMainIr7FinalizeEv
#include <gflnet2/p2p/proc/P2pMainIr.h>

// Polls the interface object the thread keeps at +0x4 through its vtable slot
// 0x28; identity not recovered (0x00367b24 is four instructions and a tail
// branch).
extern "C" bool func_00367b24(gfl2::thread::Thread* pThread);

namespace gflnet2
{
namespace p2p
{
namespace proc
{
bool P2pMainIr::Finalize()
{
    if (func_00367b24(m_pIrThread->pThread) != 0)
    {
        return false;
    }

    if (m_pIrThread != NULL)
    {
        delete m_pIrThread;
        m_pIrThread = NULL;
    }

    m_criticalSection.mLockCount = -1;
    return true;
}
} // namespace proc
} // namespace p2p
} // namespace gflnet2
