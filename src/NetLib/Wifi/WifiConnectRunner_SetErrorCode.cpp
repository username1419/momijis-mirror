// NetLib::Wifi::WifiConnectRunner::SetErrorCode @ 0x003ec5ec (16-byte retail span, 0x003ec5ec..0x003ec5fc).
// Records the error code of the finished Wi-Fi operation in the object's error
// slot at +0x1c and raises the "an error was recorded" flag at +0x0d. The
// caller's first argument is not used.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7SetErrorCodeEji
// (pin record respelled: was _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_6Ejj)
#include <NetLib/Wifi/WifiConnectRunner.h>

void NetLib::Wifi::WifiConnectRunner::SetErrorCode(u32 nUnk, s32 nErrorCode)
{
    m_nErrorCode = nErrorCode;
    m_bError = true;
}
