// gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath::~SceneRenderPath
// @ 0x0033f5f4 (196-byte retail span, 0x0033f5f4..0x0033f6b8).
// Complete-object destructor of the scene render path: publishes the primary vptr,
// releases the owned DrawManager at +0x4 and the render-target pair at +0x34, then
// moves to the embedded draw-context sub-object at +0x8, publishes its two vptrs
// and hands its three buffers at +0xc/+0x10/+0x14 to the allocator at +0x30
// through that allocator's release slot (+0x10).
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
//
// Lane: asm. Three vptr stores are fixed literals (the two trailing DCDs 0x006483cc
// and 0x00648d08, the second reused as +0x10) and none of those tables is exported
// out of the raw data tail, so C++ can only spell `_ZTV<Class> + 8` against a
// symbol that does not exist. A C++ destructor would also emit the D0/D1/D2 group,
// while this span holds D1 alone.
//
// C++ shape: vptr = 0x006483cc; if (pDrawManager) { pDrawManager->D0(); pDrawManager = NULL; }
//            if (pRenderTarget) { pRenderTarget->D0(); pRenderTarget = NULL; }
//            chain.vptr = 0x00648d08; chain.vptr20 = 0x00648d08 + 0x10;
//            if (chain.p04) pAlloc->Free(chain.p04); ... for +0x08 and +0x0c;
//            return this;
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #168]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_0033f624
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_0033f624
    ldr r0, [r4, #52]
    cmp r0, #0
    beq L_0033f640
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]
L_0033f640
    ldr r2, [pc, #108]
    add r4, r4, #8
    ldr r1, [r4, #4]
    add r0, r2, #16
    str r0, [r4, #32]
    cmp r1, #0
    str r2, [r4]
    beq L_0033f670
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033f670
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_0033f68c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033f68c
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_0033f6a8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033f6a8
    sub r0, r4, #8
    pop {r4, r5, r6, pc}
    DCD 0x006483cc
    DCD 0x00648d08
}
}
