// app::util::RenderTargetTexture::~RenderTargetTexture (complete object)
// @ 0x00314178 (retail span 0x00314178..0x0031419c, 36 bytes).
// Stores the vptr literal 0x0064700c and releases the render target through
// func_00314024(this), then returns the object pointer. It runs when the texture is
// destroyed.
//
// Image symbol: _ZN3app4util19RenderTargetTextureD1Ev
//
// Lane: asm-dtor. The vptr is the fixed literal 0x0064700c with no relocatable
// _ZTV, and one C++ destructor definition emits the D0/D1/D2 trio, so the unpinned
// siblings would have no scatter region.
//
// C++ shape: vptr = 0x0064700c; ReleaseRenderTarget(this);

extern "C"
{
__asm void _ZN3app4util19RenderTargetTextureD1Ev()
{
    IMPORT func_00314024
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_00314024
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064700c
}
}
