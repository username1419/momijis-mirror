// gflnet2::dev::IrAdapter::vfunc_11 @ 0x004091a8 (retail span 0x004091a8..0x004091c8, 32 bytes)
// Slot 11 reports "no result": retail zeroes all four result registers, so the
// caller sees 0 whatever it reads back. Slots 3 and 6 have the same body.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter8vfunc_11Ev
//
// Lane: asm. The all-zero return is spelled as four `mov` instructions that copy
// one zero register into the others, and a `mov r0, r0` interworking barrier
// sits between them and a redundant `mov r0, #0`. No C++ body emits that
// barrier (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").
//   void IrAdapter::vfunc_11() { }   // returns 0 in r0..r3, which C++ cannot ask for
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter8vfunc_11Ev()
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
