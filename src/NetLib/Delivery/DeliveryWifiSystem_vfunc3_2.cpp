// NetLib::Delivery::DeliveryWifiSystem::vfunc3_2 @ 0x004cca3c (retail span
// 0x004cca3c..0x004cca50, 20 bytes); WifiConnectListener sub-object (+0x14) vtable
// slot 0x8.
// Rebases the sub-object pointer by -0x14, clears the connection result at +0x38 and
// signals the LightEvent at +0x30.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_2Ev
//
// Lane: assembly, pointer adjustor thunk. `this` arrives as the +0x14 listener
// sub-object and the body starts with `sub r0,r0,#20`; C++ carries that rebase in a
// `_ZThn20_` thunk symbol, not in this `Ev` member, and the LightEvent signal is a bare
// tail branch (`b _ZN2nn2os10LightEvent6SignalEv`) that a member call spells as `bl`.
//
// C++ shape: vfunc3_2()
//            {
//                View* pView = (View*)((u8*)this - 0x14);
//                pView->nResult38 = 0;
//                pView->event30.Signal();
//            }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem8vfunc3_2Ev()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    sub r0, r0, #20
    mov r1, #0
    str r1, [r0, #56]
    add r0, r0, #48
    b _ZN2nn2os10LightEvent6SignalEv
}
}
