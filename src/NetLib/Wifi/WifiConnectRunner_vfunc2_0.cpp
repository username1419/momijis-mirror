// NetLib::Wifi::WifiConnectRunner @ 0x004cf144 (12-byte retail span,
// 0x004cf144..0x004cf150).
// Second-vtable copy of the "game server connected" setter: raises the flag byte.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_0Ev
//
// Lane: cpp. `this` arrives at the +0x04 sub-object, so the flag at +0x11 of the
// complete object is reached at +0x0d here; the store is retail's.
#include <NetLib/Wifi/WifiConnectRunner.h>

void NetLib::Wifi::WifiConnectRunner::vfunc2_0()
{
    *(u8*)((u8*)this + 0xd) = 1;
}
