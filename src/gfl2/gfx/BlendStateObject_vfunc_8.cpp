// gfl2::gfx::BlendStateObject: C++ equivalent: void vfunc_8(bool a, bool b) { byte1c = a; byte1d = b; }
//
// Retail span 0x0034fbe4..0x0034fbf0 (12 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject24SetBlendEquationSeparateEhh()
{
    strb r1, [r0, #28]
    strb r2, [r0, #29]
    bx lr
}
}
