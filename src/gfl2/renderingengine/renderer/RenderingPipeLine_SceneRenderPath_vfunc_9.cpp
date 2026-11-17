// RenderingPipeLine::SceneRenderPath slot 9 returns 0. (Shared with the
// FullPowerEffectRenderPath0 vtable, same address.)
//
// C++ equivalent:
//   u32 SceneRenderPath::vfunc_9() { return 0; }
//
// Retail span 0x0033eb0c..0x0033eb14 (8 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7vfunc_9Ev()
{
    mov r0, #0
    bx lr
}
}
