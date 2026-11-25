// RenderingPipeLine::SceneRenderPath slot 3: Execute(DrawContext const&).
// Binds the camera, collects the drawable nodes, sets up the draw state
// and submits the DrawManager pass around a CTRGL scene begin/end.
//
// C++ equivalent:
//   void SceneRenderPath::Execute(const DrawContext &ctx)
//   {
//     this->SetCamera(ctx);
//     this->SetDrawableNode();
//     this->SetupDraw(ctx, 0, 0);
//     gfxMgr->field_0xc = 1;
//     FUN_00352d1c(gfxMgr, this->pRenderTarget);
//     this->pDrawManager->Draw(1);
//     FUN_0035292c(gfxMgr, this->pRenderTarget);
//     gfxMgr->field_0xc = 0;
//   }
//
// Retail span 0x0033f028..0x0033f098 (112 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath7ExecuteEPv()
{
    IMPORT func_0033cbc4
    IMPORT func_0033eb6c
    IMPORT func_0033f098
    IMPORT func_0033f29c
    IMPORT func_0035292c
    IMPORT func_00352d1c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl func_0033f098
    mov r0, r4
    bl func_0033eb6c
    mov r3, #0
    mov r2, r3
    mov r1, r5
    mov r0, r4
    bl func_0033f29c
    ldr r5, [pc, #56]
    ldr r1, [r4, #52]
    mov r6, #1
    ldr r0, [r5]
    str r6, [r0, #12]
    bl func_00352d1c
    ldr r0, [r4, #4]
    mov r1, r6
    bl func_0033cbc4
    ldr r1, [r4, #52]
    ldr r0, [r5]
    bl func_0035292c
    ldr r0, [r5]
    mov r1, #0
    str r1, [r0, #12]
    pop {r4, r5, r6, pc}
    DCD 0x006a3958
}
}
