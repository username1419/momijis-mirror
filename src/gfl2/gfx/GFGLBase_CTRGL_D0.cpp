// gfl2::gfx::GFGLBase<gfl2::gfx::ctr::CTRGL>::~GFGLBase (deleting) @ 0x005a270c
// (retail span 0x005a270c..0x005a272c, 32 bytes).
// Deleting destructor of the CTRGL wrapper: destroys the CTRGL base through its
// complete-object destructor, then forwards itself to the gfx core's slot 4.
//
// Image symbol: _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEED0Ev
//
// Lane: asm, destructor. The body calls `_ZN4gfl23gfx3ctr5CTRGLD1Ev` explicitly on
// `this` and returns its result, which is what a base-class destructor chain looks
// like only when the template really derives from CTRGL; one C++ destructor emits
// the D0/D1 pair and `_ZTV8GFGLBaseIN4gfl23gfx3ctr5CTRGLEE` as well.
//
// C++ equivalent:
//   void GFGLBase<CTRGL>::D0() { CTRGL::~CTRGL(); pCore->Release(this); }
extern "C"
{
__asm void _ZN4gfl23gfx8GFGLBaseINS0_3ctr5CTRGLEED0Ev()
{
    IMPORT _ZN4gfl23gfx3ctr5CTRGLD1Ev
    push {r4, lr}
    bl _ZN4gfl23gfx3ctr5CTRGLD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
