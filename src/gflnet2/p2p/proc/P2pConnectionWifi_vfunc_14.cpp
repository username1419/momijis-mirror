// gflnet2::p2p::proc::P2pConnectionWifi::vfunc_14 @ 0x004125f0 (retail span
// 0x004125f0..0x004125f8, 8 bytes).
//
// vtable slot 0x38. It reloads the connection object at +0x20 into r0 and falls through
// into the error reporter at 0x004125f8, which therefore receives that object as its
// first argument.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi7vfunc_14Ev
//
// Lane: asm. The body ends in the `mov r0,r0` barrier and has no branch of its own: the
// return belongs to the next catalogued function at 0x004125f8 (36 bytes), whose bytes
// have no scatter slot here. A C++ body would have to end in a return and could not fall
// through.
//
// C++ equivalent:
//   void P2pConnectionWifi::vfunc_14()
//   {
//       func_004125f8(m_p20);                        // +0x20, error reporter at 0x004125f8
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi7vfunc_14Ev()
{
    ldr	r0, [r0, #32]
    mov     r0, r0
}
}
