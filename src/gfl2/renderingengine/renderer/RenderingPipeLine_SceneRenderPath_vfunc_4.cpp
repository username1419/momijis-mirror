// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath vfunc_4 @ 0x0033e708
// (retail span 0x0033e708..0x0033e714, 12 bytes).
// Render-path vtable slot 4: forwards to slot 3 of the same object's vtable, which is the path's
// Execute. Every RenderPath derived class stores this body in its own slot 4.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7vfunc_4Ev
//
// Embedded asm: the tail branch is dispatched through +0xc, so the argument registers of the
// incoming call pass through untouched; the declared signature names no arguments to forward.
//
// C++ shape: SceneRenderPath::vfunc_4() { this->vfunc_3(); }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7vfunc_4Ev()
{
    ldr r2, [r0]
    ldr r2, [r2, #12]
    bx r2
}
}
