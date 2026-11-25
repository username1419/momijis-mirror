// gfl2::gfx::DepthStencilStateObject::SetStencilFunc @ 0x0034fd30 (retail span
// 0x0034fd30..0x0034fd54, 36 bytes).
// vtable slot 10 of gfl2::gfx::DepthStencilStateObject (0x00648d3c). Writes the
// comparison function of one stencil face plus the two values both faces share,
// the reference and the read mask, which the backend programs together with the
// function. The face index is truncated to a byte first, so a caller cannot walk
// past the two-entry table.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject14SetStencilFuncEjhhh
//
// Lane: asm. Retail masks the face index with `and r1,r1,#255`, materialises the
// table address with `add r4,r0,#34` (which is why the body pushes r4) and stores
// through the pair with `strb r2,[r1,r4]` - eight instructions. armcc 4.1 fuses
// the mask and the table base into one `uxtab r1,r0,r1` and stores with
// `strb r2,[r1,#34]`, so the body is six instructions and needs no frame; neither
// `aStencilFunc[face & 0xff]` nor a masked index local reproduces the retail
// selection (the instruction-fusion class of notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject14SetStencilFuncEjhhh()
{
    str r4, [sp, #-4]!
    and r1, r1, #255
    add r4, r0, #34
    ldr ip, [sp, #4]
    strb r2, [r1, r4]
    strb r3, [r0, #32]
    strb ip, [r0, #33]
    ldr r4, [sp], #4
    bx lr
}
}
