// NetLib::Wifi::WifiConnectRunner::SetNeedDisconnectProcess @ 0x003ec54c (40-byte retail span,
// 0x003ec54c..0x003ec574).
//
// Raises the state byte at +0x13 while holding the critical section at +0x2c. The
// section is entered before the store and left afterwards; the leave is the last
// statement, so retail reaches it with a tail branch.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7SetNeedDisconnectProcessEv
#include <nn/types.h>

#include <NetLib/Wifi/WifiConnectRunner.h>

namespace NetLib
{
namespace Wifi
{
    void WifiConnectRunner::SetNeedDisconnectProcess(void)
    {
        nn::os::CriticalSection* pCriticalSection = &m_criticalSection;

        pCriticalSection->Enter();
        m_unk12[1] = 1;
        pCriticalSection->Leave();
    }

} // namespace Wifi
} // namespace NetLib
