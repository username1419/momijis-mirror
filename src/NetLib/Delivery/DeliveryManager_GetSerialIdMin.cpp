// NetLib::Delivery::DeliveryManager slot 0x8 @ 0x0047649c (retail span
// 0x0047649c..0x004764ac, 16 bytes).
// Normalises the serial-code member at +0x88 to 0 or 1 and falls through into
// NetAppLib::Util::BossUtility::GetSerialIdMin (0x004764ac), which returns the serial id lower
// bound for that index.
//
// Image symbol: _ZN6NetLib8Delivery15DeliveryManager14GetSerialIdMinEv
//
// Embedded asm: the body ends in the `mov r0, r0` interworking pad and hands control to the
// next region by falling into it, which no C++ call site produces.

#include <NetLib/Delivery/DeliveryManager.h>

extern "C"
{
// C++ shape: u32 index = (m_serialCode88 != 0); return GetSerialIdMin(index);
__asm void _ZN6NetLib8Delivery15DeliveryManager14GetSerialIdMinEv()
{
    ldr r0, [r0, #136]
    cmp r0, #0
    movne r0, #1
    mov r0, r0
}
}
