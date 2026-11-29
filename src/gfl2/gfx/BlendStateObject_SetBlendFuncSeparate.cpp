// gfl2::gfx::BlendStateObject::SetBlendFuncSeparate @ 0x0034fc14 (retail span
// 0x0034fc14..0x0034fc2c, 24 bytes).
// Stores the four bytes of a blend state into +0x1e..+0x21. Retail writes the
// second argument to +0x20 and the third to +0x1f, so the field order is not the
// argument order.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject20SetBlendFuncSeparateEhhhh
//
// Embedded asm: four byte stores at +0x1e, +0x1f, +0x20 and +0x21 in that order;
// field-by-field C++ assignment emits a different schedule.
//
// C++: void BlendStateObject::SetBlendFuncSeparate(u8 a, u8 b, u8 c, u8 d)
// { bUnk1e = a; bUnk1f = c; bUnk20 = b; bUnk21 = d; }
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject20SetBlendFuncSeparateEhhhh()
{
    ldr ip, [sp]
    strb r1, [r0, #30]
    strb r3, [r0, #31]
    strb r2, [r0, #32]
    strb ip, [r0, #33]
    bx lr
}
}
