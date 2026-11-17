// gfl2::gfx::GFGLBase<gfl2::gfx::ctr::CTRGL>::~GFGLBase @ 0x00354794 (retail span
// 0x00354794..0x00354798, 4 bytes).
// Complete-object destructor of the wrapper; the body is the pad instruction
// 0xe1a00000 and retail falls through into ctr::CTRGL's destructor at 0x00354798.
//
// Image symbol: _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEED1Ev
//
// Embedded asm: a 4-byte pad slot whose placement depends on the next function
// starting at 0x00354798, which no C++ destructor body expresses.
//
// C++: GFGLBase<ctr::CTRGL>::~GFGLBase() { }
extern "C"
{
__asm void _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEED1Ev()
{
    mov r0, r0
}
}
