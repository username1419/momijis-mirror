// gflnet2::dev::IrAdapter slot 5: send the 0x400-byte block at +0x4c, tracking
// the completion event at +0x3c.
//
// C++ equivalent:
//   void gflnet2::dev::IrAdapter::Send() { SendCore(this->pBufA, 0x400, &this->hSend); }
//
// Retail span 0x00409734..0x00409758 (36 bytes).
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter7vfunc_5Ev()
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
