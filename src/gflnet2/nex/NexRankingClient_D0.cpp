// gflnet2::nex::NexRankingClient::~NexRankingClient (deleting) @ 0x0040d12c (retail
// span 0x0040d12c..0x0040d150, 36 bytes, plus the 4-byte literal pool at 0x0040d14c).
//
// Deleting destructor. It stores the vptr 0x0064bcec, runs the class teardown at
// func_0040cf8c, then passes the object to operator delete (0x00301810).
//
// Image symbol: _ZN7gflnet23nex16NexRankingClientD0Ev
//
// Lane: asm. The vptr literal 0x0064bcec (a vtable + 8) is stored before the teardown
// call, and gflnet2::nex::NexRankingClient has no header in this tree, so there is no
// class to define the destructor on; the teardown's own identity is not recorded in
// data/decompiled_functions.txt, so it stays a raw func_ symbol.
//
// C++ equivalent:
//   NexRankingClient::~NexRankingClient()
//   {
//       func_0040cf8c(this);                         // class teardown, identity unproven
//   }
//   // then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet23nex16NexRankingClientD0Ev()
{
    IMPORT func_0040cf8c
    IMPORT _ZdlPv
    ldr r1, =0x0064bcec
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0040cf8c
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
