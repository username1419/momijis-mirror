// gfl2::gfx::DepthStencilStateObject::vfunc_9 @ 0x0034fdcc (retail span
// 0x0034fdcc..0x0034fdd4, 8 bytes).
// Stores the depth-stencil mask word at +0x1c.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject7vfunc_9Ev
//
// Embedded asm: one word store in a pinned vtable slot, carried with the class's
// other virtuals so no C++ definition here can emit _ZTVDepthStencilStateObject.
//
// C++: void DepthStencilStateObject::vfunc_9(u32 mask) { dwUnk1c = mask; }
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject7vfunc_9Ev()
{
    str r1, [r0, #28]
    bx lr
}
}
