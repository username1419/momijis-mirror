// NetLib::Delivery::DeliveryWifiSystem::ReportValue @ 0x003f3c04 (retail span
// 0x003f3c04..0x003f3c28, 36 bytes).
//
// Primary vtable slot 0x38. When the BOSS download object at +0x18 exists, its
// third argument is moved into the first and the second is zeroed before the
// body tail-calls that object's vtable slot 0x0c; with no download object it
// returns at once.
//
// Image symbol: _ZN6NetLib8Delivery18DeliveryWifiSystem11ReportValueEjPv
//
// Lane: asm. The mangled name carries an empty parameter list while the body
// consumes r1 and r2 (the header declares `ReportValue(u32 a, u32 b)`), and the
// dispatch goes through the object at +0x18, which the header types `void*
// m_pDownload18`; reaching slot 0x0c through a void* needs a cast, so the call
// has no cast-free C++ spelling.
//
// C++ equivalent:
//   void DeliveryWifiSystem::ReportValue(u32 a, u32 b)
//   {
//       void* pDownload = m_pDownload18;   // +0x18, the header has no download type
//       if (pDownload == NULL) return;
//       // tail call to vtable slot 0x0c of *pDownload with (b, 0)
//   }

#include <NetLib/Delivery/DeliveryWifiSystem.h>

extern "C"
{
__asm void _ZN6NetLib8Delivery18DeliveryWifiSystem11ReportValueEjPv()
{
    ldr r0, [r0, #24]
    mov r1, r2
    cmp r0, #0
    beq L_003f3c24
    ldr r3, [r0]
    mov r2, #0
    ldr r3, [r3, #12]
    bx r3
L_003f3c24
    bx lr
}
}
