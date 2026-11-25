// gfl2::gfx::DepthStencilStateObject: C++ equivalent: void vfunc_8(u32 value) { dw14 = value; }
//
// Retail span 0x0034fdc4..0x0034fdcc (8 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject16SetStencilEnableEj()
{
    str r1, [r0, #20]
    bx lr
}
}
