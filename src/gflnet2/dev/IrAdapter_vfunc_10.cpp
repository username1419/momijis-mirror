// gflnet2::dev::IrAdapter::vfunc_10 @ 0x004096e8 (retail span
// 0x004096e8..0x0040970c, 36 bytes).
// Starts an IR receive into the 0x400-byte block at +0x4c: it forwards the
// caller's buffer and length, the 1024-byte transfer size, the completion event
// at +0x3c and the window size at +0x4c to the shared transfer helper. The device
// manager calls it once per receive.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter7ReceiveEPvj
//
// Lane: asm, arity. The slot's real arguments arrive in r1/r2 while the pin is the
// no-parameter `...8vfunc_10Ev`; declaring them in C++ renames the symbol and
// breaks the pin.
//
// C++ sketch: call func_00409404 with the caller's buffer, its length, 1024, the
// completion event and the receive window.

extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter7ReceiveEPvj()
{
    IMPORT func_00409404
    push {lr}
    sub sp, sp, #12
    mov r3, #1024
    add ip, r0, #60
    stm sp, {r3, ip}
    ldr r3, [r0, #76]
    bl func_00409404
    add sp, sp, #12
    pop {pc}
}
}
