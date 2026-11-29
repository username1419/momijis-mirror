// gflnet2::p2p::proc::P2pMainWifi::OnSessionFinished @ 0x00412c50 (retail span 0x00412c50..0x00412c78, 40 bytes)
// Slot 0x20 drops into the shared shutdown routine with a cleared argument list:
// the connection object at +0x20 becomes the first argument and the other three
// are zeroed. The body has no epilogue of its own, it falls through into
// func_00412c78 at 0x00412c78, which is the same routine entered by a `b` from
// the sibling slots.
//
// Image symbol: _ZN7gflnet23p2p4proc11P2pMainWifi17OnSessionFinishedEv
//
// Lane: asm. Two `mov r0, r0` interworking barriers are part of the body, and the
// body ends by loading the argument and falling through into the neighbouring
// function instead of branching to it, so no C++ function can occupy this span
// (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").
//
// The C++ it implements:
//
//   void P2pMainWifi::OnSessionFinished()
//   {
//       func_00412c78(m_p20, 0, 0);
//   }
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi17OnSessionFinishedEv()
{
    mov     r3, #0
    push    {r4, lr}
    mov     r4, r0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
    ldr     r0, [r4, #0x20]
    pop     {r4, lr}
    mov     r0, r0
}
}
