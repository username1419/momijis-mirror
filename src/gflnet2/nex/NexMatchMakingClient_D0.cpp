// gflnet2::nex::NexMatchMakingClient::~NexMatchMakingClient (deleting) @ 0x00411fb0
// (retail span 0x00411fb0..0x00411ff0, 64 bytes).
//
// Deleting destructor. The class tears nothing down itself: the body asserts that the
// singleton slot at 0x006a399c still points at this client, clears the slot and passes
// the object to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23nex20NexMatchMakingClientD0Ev
//
// Lane: asm. The assertion is the inlined GFLassertStop guard whose three arguments are
// set up as zero writes into r0..r2 before the conditional `bl`, and the destructor is
// the first virtual declared in include/gflnet2/nex/NexMatchMakingClient.h, so a C++
// definition here would emit `_ZTV20NexMatchMakingClient`, which retail keeps as raw
// vtable data.
//
// C++ equivalent:
//   NexMatchMakingClient::~NexMatchMakingClient()
//   {
//       if (var_006a399c != NULL)                    // the singleton, typed in static_variables.h
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       var_006a399c = NULL;
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet23nex20NexMatchMakingClientD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, =0x006a399c
    ldr r0, [r5]
    cmp r0, #0
    bne |clear_instance|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|clear_instance|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
