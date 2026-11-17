// gflnet2::p2p::proc::P2pMainWifi::~P2pMainWifi (deleting) @ 0x00416bc8 (retail span
// 0x00416bc8..0x00416c00, 56 bytes, plus the 4-byte literal pool at 0x00416bfc).
//
// Deleting destructor. It stores the vptr 0x00649304, releases the buffer at +0x14
// through gfl2::heap::GflHeapFreeMemoryBlock, clears the slot and passes the object to
// operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifiD0Ev
//
// Lane: asm. The vptr literal 0x00649304 is stored at +0x0 before the release and the
// zeroing of +0x14, and the body is the deletion half of the destructor pair, which has
// no source form; the class header declares the complete-object destructor first, so a
// C++ definition here would emit the vtable for it.
//
// C++ equivalent:
//   P2pMainWifi::~P2pMainWifi()
//   {
//       if (m_p14 != NULL)                           // +0x14
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p14);
//           m_p14 = NULL;
//       }
//   }
//   // then operator delete(this)
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifiD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push    {r4, lr}
    mov     r4, r0
    ldr     r1, =0x00649304
    ldr     r0, [r0, #0x14]
    str     r1, [r4]
    cmp     r0, #0
    beq     L_416bf0
    bl      _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov     r1, #0
    str     r1, [r4, #0x14]
L_416bf0
    mov     r0, r4
    pop     {r4, lr}
    b       _ZdlPv
}
}
