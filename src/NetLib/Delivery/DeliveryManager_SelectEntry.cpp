// NetLib::Delivery::DeliveryManager vtable slot 0x00: validate the transfer size in
// r2 -- a non-zero size below 0x100 is accepted (0), anything else returns -1.
// C++ equivalent:
//   s32 DeliveryManager::SelectEntry(u32 arg1, u32 arg2, u32 size)
//   { return (size < 0x100 && size != 0) ? 0 : -1; }
//
// Retail span 0x003f24b0..0x003f24cc (28 bytes).
#include <NetLib/Delivery/DeliveryManager.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery15DeliveryManager11SelectEntryEPvj()
{
    cmp r2, #256
    bcs L_003f24c4
    cmp r2, #0
    movne r0, #0
    bne L_003f24c8
L_003f24c4
    mvn r0, #0
L_003f24c8
    bx lr
}
}
