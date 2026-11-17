// NetLib::Wifi::WifiConnectRunner @ 0x004d0d48 (40-byte retail span,
// 0x004d0d48..0x004d0d70).
// Third-vtable copy of the cleanup-flag setter: raises the flag byte under the
// runner's critical section.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc3_0Ev
//
// Lane: cpp. `this` arrives at the +0x08 sub-object; retail keeps the complete
// object in r4 (`this - 8`) and addresses the flag at its +0x13, and the
// critical section stays at +0x24 of the sub-object. `Leave` is a tail call.
#include <NetLib/Wifi/WifiConnectRunner.h>

void NetLib::Wifi::WifiConnectRunner::vfunc3_0()
{
    u8* pComplete = (u8*)this - 8;
    nn::os::CriticalSection* pCriticalSection = (nn::os::CriticalSection*)(pComplete + 0x2c);
    pCriticalSection->Enter();
    pComplete[0x13] = 1;
    pCriticalSection->Leave();
}
