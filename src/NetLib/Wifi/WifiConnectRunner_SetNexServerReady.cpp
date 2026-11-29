// NetLib::Wifi::WifiConnectRunner::SetNexServerReady @ 0x003ec668 (12-byte retail span,
// 0x003ec668..0x003ec674).
//
// Raises the state byte at +0x12, the flag retail sets when the Wi-Fi connection
// attempt has been handed to the system. No other state is touched.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7SetNexServerReadyEv
#include <nn/types.h>

#include <NetLib/Wifi/WifiConnectRunner.h>

namespace NetLib
{
namespace Wifi
{
    void WifiConnectRunner::SetNexServerReady(void)
    {
        m_unk12[0] = 1;
    }

} // namespace Wifi
} // namespace NetLib
