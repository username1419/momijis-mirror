// RenderingPipeLine::SceneRenderPath deleting destructor: calls ~D1 and
// then operator delete.
//
// Retail span 0x0033f5e4..0x0033f5f4 (16 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
