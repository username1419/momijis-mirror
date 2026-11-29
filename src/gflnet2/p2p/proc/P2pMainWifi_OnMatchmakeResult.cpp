// gflnet2::p2p::proc::P2pMainWifi::OnMatchmakeResult @ 0x00416b48 (retail span
// 0x00416b48..0x00416b84, 60 bytes, plus the 4-byte literal pool at 0x00416b80).
//
// Slot 0x24 of the NexMatchmakeListener subobject. The event id arrives in r1
// even though the pinned symbol declares no parameters; when it equals what
// func_00288464 returns, the one-byte flag at 0x0066ecf6 is set. Whatever the
// comparison said, the function then tail-branches through slot 3 of the
// connection object at +0x20.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi17OnMatchmakeResultEi
//
// Lane: asm. The body consumes r1, so the pin now declares that one int event id, and
// it ends in `bx` through a vtable slot after popping the frame, so neither half
// has a C++ statement shape; the class stem is also shared with batch_38, which
// owns that header.
//
// C++ equivalent:
//   void P2pMainWifi::OnMatchmakeResult(u32 eventId)      // eventId arrives in r1
//   {
//       if (eventId == func_00288464())         // 4-byte leaf at 0x00288464, unnamed
//           var_0066ecf6 = 1;                   // one byte at 0x0066ecf6
//       m_p20->vfunc_3();                       // +0x20, vtable slot 3
//   }
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi17OnMatchmakeResultEi()
{
    IMPORT func_00288464
    push    {r4, r5, r6, lr}
    mov     r5, r0
    mov     r4, r1
    bl      func_00288464
    cmp     r4, r0
    bne     L_416b6c
    ldr     r1, =0x0066ecf6
    mov     r0, #1
    strb    r0, [r1]
L_416b6c
    ldr     r0, [r5, #0x20]
    ldr     r1, [r0]
    ldr     r1, [r1, #0xc]
    pop     {r4, r5, r6, lr}
    bx      r1
}
}
