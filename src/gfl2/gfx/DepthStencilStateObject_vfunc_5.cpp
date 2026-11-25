// gfl2::gfx::DepthStencilStateObject::vfunc_5 @ 0x0034fdb4 (8-byte retail
// span, 0x0034fdb4..0x0034fdbc).
// Vtable slot 5, the depth-test enable setter: it stores the caller's word in the
// state block at +0xc, which is what Apply later uploads to the GPU.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject18SetDepthTestEnableEj
//
// Lane: asm. The pin is the slot's placeholder name with no parameter, while
// retail stores r1 (`str r1, [r0, #12]`); the class header's declaration for
// this slot is SetDepthTestEnable(u32), which mangles
// `...17SetDepthTestEnableEj`. Respelling the pin to that symbol would let the
// one-line C++ setter replace this body; until then the parameter cannot be
// declared without breaking the scatter record.
extern "C"
{
// C++ shape: void DepthStencilStateObject::SetDepthTestEnable(u32 enable)
// { dwDepthTestEnable = enable; }
__asm void _ZN4gfl23gfx23DepthStencilStateObject18SetDepthTestEnableEj()
{
    str r1, [r0, #12]
    bx lr
}
}
