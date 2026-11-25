// gfl2::gfx::ctr::CTRTexture: stores the texture data pointer at +0x48 and resolves the descriptor at
// +0x4c through 0x00279ea0
//
// Retail span 0x00350108..0x00350124 (28 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRTexture14SetDataAddressEPvj()
{
    IMPORT nngxGetPhysicalAddr
    push {r4, lr}
    mov r4, r0
    str r1, [r0, #72]
    mov r0, r1
    bl nngxGetPhysicalAddr
    str r0, [r4, #76]
    pop {r4, pc}
}
}
