// gfl2::gfx::ctr::CTRDepthStencilStateObject: sets the stencil read mask byte at +0x18
//
// Retail span 0x00351f0c..0x00351f1c (16 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject14SetStencilMaskEh()
{
    mov r2, #0
    strb r1, [r0, #24]
    str r2, [r0, #84]
    bx lr
}
}
