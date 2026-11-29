// NetLib::Delivery::DeliveryWifiSystem::ClearResult @ 0x003f3bf4 (retail span
// 0x003f3bf4..0x003f3c04, 16 bytes).
//
// Primary vtable slot 0x20: clears the word at +0x38 and then signals the
// nn::os::LightEvent at +0x30, which is how the delivery transport wakes its
// waiting thread without a payload.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem11ClearResultEv
//
// Lane: asm. The event address is formed by `add r0, r0, #48` and the body is a
// plain `b _ZN2nn2os10LightEvent6SignalEv` tail; neither +0x30 nor +0x38 has a
// field in the header (`m_unk04` stops at +0x17, `m_pDownload18` sits at +0x18),
// so a C++ body would have to reach both through raw offsets.
//
// C++ equivalent:
//   void DeliveryWifiSystem::ClearResult()
//   {
//       dwUnk38 = 0;                                        // +0x38
//       m_unk30.Signal();                                   // +0x30, nn::os::LightEvent
//   }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem11ClearResultEv()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    mov r1, #0
    str r1, [r0, #56]
    add r0, r0, #48
    b _ZN2nn2os10LightEvent6SignalEv
}
}
