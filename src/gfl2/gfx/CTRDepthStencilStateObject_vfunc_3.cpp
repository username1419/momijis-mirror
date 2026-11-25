// gfl2::gfx::ctr::CTRDepthStencilStateObject: sets the depth-test enable byte at +8
//
// Retail span 0x00351e24..0x00351e34 (16 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject12SetDepthFuncEh()
{
    strb r1, [r0, #8]
    mov r1, #0
    str r1, [r0, #84]
    bx lr
}
}
