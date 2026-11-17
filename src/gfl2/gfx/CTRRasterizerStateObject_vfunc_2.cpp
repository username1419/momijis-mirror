// gfl2::gfx::ctr::CTRRasterizerStateObject: copies the pending descriptor (+8) into the live one (+0x14)
//
// Retail span 0x00351b0c..0x00351b20 (20 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr24CTRRasterizerStateObject7vfunc_2Ev()
{
    add r1, r0, #8
    add r0, r0, #20
    ldm r1, {r1, r2, r3}
    stm r0, {r1, r2, r3}
    bx lr
}
}
