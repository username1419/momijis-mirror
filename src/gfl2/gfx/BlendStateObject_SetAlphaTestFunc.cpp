// gfl2::gfx::BlendStateObject::SetAlphaTestFunc @ 0x0034fc84 (retail span
// 0x0034fc84..0x0034fc8c, 8 bytes).
// Stores the blend-operation byte at +0xc.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject16SetAlphaTestFuncEh
//
// Embedded asm: one byte store in a pinned vtable slot, carried with the class's
// other virtuals so no C++ definition here can emit _ZTVBlendStateObject.
//
// C++: void BlendStateObject::SetAlphaTestFunc(u8 op) { bUnk0c = op; }
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject16SetAlphaTestFuncEh()
{
    strb r1, [r0, #12]
    bx lr
}
}
