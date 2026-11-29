// NetLib::Delivery::DeliveryManager vtable slot 0x04, first half: normalise the
// member at +0x88 to 0/1 and fall through into the serial-id table lookup that
// code_bin_functions.csv lists as its own function at 0x00476484.
// C++ equivalent (whole function):
//   s32 DeliveryManager::GetSerialIdMax()
//   { u32 i = (m_p88 != 0); return i < 7 ? s_serialIdMax[i] : 0; }
//
// Retail span 0x00476474..0x00476484 (16 bytes).
#include <NetLib/Delivery/DeliveryManager.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery15DeliveryManager14GetSerialIdMaxEv()
{
    ldr r0, [r0, #136]
    cmp r0, #0
    movne r0, #1
    mov r0, r0
}
}
