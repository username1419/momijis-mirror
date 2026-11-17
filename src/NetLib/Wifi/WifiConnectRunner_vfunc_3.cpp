// NetLib::Wifi::WifiConnectRunner::vfunc_3 @ 0x003ec5e0 (12-byte retail span, 0x003ec5e0..0x003ec5ec).
// Records that the game server connection went through: a single flag byte at
// +0x11 is raised, and nothing else changes.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_3Ev
#include <NetLib/Wifi/WifiConnectRunner.h>

void NetLib::Wifi::WifiConnectRunner::vfunc_3()
{
    m_bGameServerConnected = true;
}
