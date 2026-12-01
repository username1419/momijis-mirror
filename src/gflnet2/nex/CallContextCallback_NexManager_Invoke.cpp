// gflnet2::nex::CallContextCallback<gflnet2::nex::NexManager>::Invoke @
// 0x005796ec (44-byte retail span, 0x005796ec..0x00579718).
// Runs the deferred callback: calls the stored member function of the stored
// client with the stored argument. The pointer-to-member's second word carries
// the ARM this-adjustment in its upper half and the virtual-call bit in bit 0, so
// a virtual target is resolved through the client's vtable and the call is a tail
// branch, not a return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_10NexManagerEE7InvokeEv
//
// Lane: asm. The pinned spelling declares `Invoke` with a length prefix of 7 (the
// `vfunc_3` placeholder it replaced was 7 characters long), so the C++
// specialisation gflnet2/nex/CallContextCallback.h declares mangles to
// `...6InvokeEv` and cannot bind to the pin; the __asm definition takes the raw
// image symbol.
//
// C++ equivalent:
//   template <>
//   void CallContextCallback<NexManager>::Invoke()
//   {
//       (pObject->*pMethod)(pArg);
//   }
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_10NexManagerEE7InvokeEv()
{
    ldr r1,[r0,#0xc] // the this-adjustment and virtual-call bit
    ldr r3,[r0,#0x4] // pObject
    ldr r2,[r0,#0x8] // pMethod's function word
    tst r1,#1
    add r3,r3,r1, asr #1
    beq L_0057970c
    ldr r1,[r3,#0] // vtable of the adjusted object
    ldr r2,[r1,r2]
L_0057970c
    ldr r1,[r0,#0x10] // pArg
    mov r0,r3
    bx r2
}
}
