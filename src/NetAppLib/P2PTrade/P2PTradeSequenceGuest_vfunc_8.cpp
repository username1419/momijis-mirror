// NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_8 @ 0x00480820
// (retail span 0x00480820..0x00480858, 56 bytes).
//
// Guest-side trade sequence, vtable slot +0x20: announces step 0x18 to the peer.
// The announcement goes out through func_0047ed88 on every call; the step read
// through func_0047ed44 only decides whether the compiled-out four-zeroed-
// argument block between them runs, and it is taken when the sequence sits at
// step 10.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest17AdvanceToSyncStepEv
//
// Lane: asm. The step test arms a call block whose four register arguments are
// zeroed and whose call is compiled out (the `mov r0, r0` barrier is what is left),
// and the announcement tail call sets r1 only after the frame is popped
// (`pop {r4, lr}` then `mov r1, #24` then `b`). No C++ statement reproduces either
// ordering.
//
// C++ equivalent:
//   void vfunc_8()
//   {
//       if (func_0047ed44(this) == 10)
//       {
//           // four zeroed arguments, the call itself compiled out of retail
//       }
//       func_0047ed88(this, 24);     // announce step 0x18
//   }
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest17AdvanceToSyncStepEv()
{
    IMPORT func_0047ed44
    IMPORT func_0047ed88
    push {r4, lr}
    mov r4, r0
    bl func_0047ed44
    cmp r0, #10
    beq |L00480848|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L00480848|
    mov r0, r4
    pop {r4, lr}
    mov r1, #24
    b func_0047ed88
}
}
