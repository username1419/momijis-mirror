// app::util::app_rendering_manager_internal::EffectRenderingPipeLine::~EffectRenderingPipeLine
// @ 0x00315e0c (retail span 0x00315e0c..0x00315e2c, 32 bytes).
// Complete-object destructor: it restores the effect pipeline's own vtable and
// then destroys the gfl2::renderingengine::renderer::RenderingPipeLine base it
// derives from. Nothing else is released here.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLineD1Ev
//
// Lane: the vptr store is retail's literal 0x006470c0, which C++ reaches only as a
// _ZTV<EffectRenderingPipeLine> reference, and armcc's write-back vptr store leaves
// a `mov r0,r0` (0xe1a00000) interworking barrier plus a `sub r0,r0,#128` address
// fixup before the base-destructor tail branch - no source form produces that
// schedule (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies").
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLineD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #128
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #128
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    DCD 0x006470c0
}
}
