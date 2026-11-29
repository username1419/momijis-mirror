// NetLib::Wifi::WifiConnectRunner::SetWifiCleanupDone @ 0x003ec574 (40-byte retail span, 0x003ec574..0x003ec59c).
// Raises the "Wi-Fi cleanup done" flag at +0x14 with the object's critical
// section held, so the pollers on the other side of +0x2c never see a torn
// state. Duplicate of the slot at +0x2c.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8SetWifiCleanupDoneEv
#include <NetLib/Wifi/WifiConnectRunner.h>

void NetLib::Wifi::WifiConnectRunner::SetWifiCleanupDone()
{
    nn::os::CriticalSection* pLock = &m_criticalSection;

    pLock->Enter();
    m_bWifiCleanupDone = true;
    pLock->Leave();
}
