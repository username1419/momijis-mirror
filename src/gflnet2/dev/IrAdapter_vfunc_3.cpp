// gflnet2::dev::IrAdapter::vfunc_3 @ 0x00409630 (32-byte retail span, 0x00409630..0x00409650)
//
// Slot 3 reports no result: retail clears r0..r3, pushes its callee-saved
// register, clears r0 again and returns.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter7vfunc_3Ev
//
// Lane: asm. The body contains a `mov r0, r0` interworking barrier between the
// push and the second `mov r0, #0`, which C++ cannot emit; the zeroed r0..r3
// return in four registers is the struct-return shape of the same slot.
//
// C++ equivalent:
//   void IrAdapter::vfunc_3()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter7vfunc_3Ev()
{
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    push {r4, lr}
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
}
}
