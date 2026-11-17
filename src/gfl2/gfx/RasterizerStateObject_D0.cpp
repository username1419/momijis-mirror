// gfl2::gfx::RasterizerStateObject: deleting destructor: forwards to the owning gfx core object (+0x4)
//
// Retail span 0x0034fcd8..0x0034fcf0 (24 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx21RasterizerStateObjectD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #16]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
