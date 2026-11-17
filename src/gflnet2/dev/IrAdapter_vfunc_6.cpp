// gflnet2::dev::IrAdapter::vfunc_6 @ 0x0040970c (32-byte retail span,
// 0x0040970c..0x0040972c).
// Table slot 6 does nothing and answers "no result": the adapter is unchanged and
// the slot reports failure. Retail's body is the empty stub of the IR driver work
// routine (slots 3 and 6 share it).
//
// Image symbol: _ZN7gflnet23dev9IrAdapter7vfunc_6Ev
//
// Embedded asm: retail sets up four zero argument registers for a call that was
// compiled out, keeps an {r4, lr} frame and the `mov r0,r0` interworking barrier,
// then returns 0. The plain source form `return false;` is `mov r0,#0; bx lr` (or
// even less), so the span cannot be reproduced.
//
// C++ shape: return false.
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter7vfunc_6Ev()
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
