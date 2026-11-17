// app::util::RenderTargetTexture::~RenderTargetTexture @ 0x00314154 (36-byte
// retail span, 0x00314154..0x00314178; the last word is the vptr pool literal).
// Deleting destructor of the render-target texture: it restores the class vptr
// 0x0064700c, runs the class teardown at 0x00314024 (which releases the texture
// object the class owns) and then frees the object itself with operator delete.
// It runs when the rendering manager drops a texture it no longer draws.
//
// Image symbol: _ZN3app4util19RenderTargetTextureD0Ev
//
// Embedded asm: destructor slot. Retail stores a fixed vptr pool literal instead
// of a `_ZTV` reference, which lives in the raw data tail with no scatter region
// (notes/asm_to_cpp.md), and the free is a `b _ZdlPv` tail call.

extern "C"
{
// C++ shape: store the vptr 0x0064700c, run the teardown at 0x00314024, then
// operator delete(this).
__asm void _ZN3app4util19RenderTargetTextureD0Ev()
{
    IMPORT func_00314024
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00314024
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064700c
}
}
