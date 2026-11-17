// System::ModelRenderPath::Execute @ 0x003f74a0 (retail span
// 0x003f74a0..0x003f76f8, 600 bytes).
// Draws the model scene for one frame: it hands the draw context's viewport
// rectangle to the inherited SceneRenderPath body, opens the frame's scene,
// rebuilds the scene commands for the view and projection matrices, and finally
// draws the path's DrawManager (+0x04) and closes the scene. The pipeline calls
// it once per frame after Update.
//
// Image symbol: _ZN6System15ModelRenderPath7ExecuteEPv
//
// Lane: asm. The span holds four `mov r0, r0` interworking barriers: the
// zeroed argument setup of the GFL_ASSERT pairs the release build compiles
// away (r3/r2/r1/r0 all zero, then the barrier). C++ emits neither the zeroed
// argument block nor the barrier - notes/asm_to_cpp.md files this under
// "`mov r0, r0` / fall-through bodies" - so no source form reaches these bytes.
#include <System/ModelRenderPath.h>

extern "C"
{
__asm void _ZN6System15ModelRenderPath7ExecuteEPv()
{
    IMPORT func_00109328
    IMPORT func_00109364
    IMPORT func_0033cbc4
    IMPORT func_003522dc
    IMPORT func_0035237c
    IMPORT func_00352434
    IMPORT func_00354554
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r4, r1
    add r1, r1, #112
    ldr r0, [r0]
    ldm r1, {r1, r2}
    ldr r3, [r0, #28]
    mov r0, r5
    blx r3
    ldr r7, [pc, #528]
    mov r1, #1
    ldr r0, [r7]
    str r1, [r0, #12]
    bl func_003522dc
    ldr r0, [r7]
    mov r1, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq L_003f7644
    ldrh r8, [r4, #120]
    cmp r8, #0
    ldrhne r6, [r4, #122]
    cmpne r6, #0
    beq L_003f759c
    ldr r0, [r7]
    mov r9, #0
    mov sl, r9
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003f752c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f752c
    str r6, [sp]
    ldr r0, [r7]
    mov r3, r8
    mov r2, sl
    mov r1, r9
    bl func_00352434
    ldr r0, [r7]
    ldrh r8, [r4, #120]
    ldrh r4, [r4, #122]
    mov r9, #0
    ldr r0, [r0, #12]
    mov r6, r9
    cmp r0, #0
    bne L_003f7578
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f7578
    str r4, [sp]
    ldr r0, [r7]
    mov r3, r8
    mov r2, r6
    mov r1, r9
    bl func_0035237c
    nop
    nop
    b L_003f7644
L_003f759c
    ldr r0, [r7]
    mov r1, #0
    ldr r0, [r0, #20]
    add r4, r0, #8
    ldr r0, [r7]
    add r8, r4, #8
    mov r6, #0
    ldm r8, {r8, sl}
    mov r9, r6
    ldr r0, [r0, #12]
    cmp r0, #0
    bne L_003f75e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f75e0
    str sl, [sp]
    ldr r0, [r7]
    mov r3, r8
    mov r2, r9
    mov r1, r6
    bl func_00352434
    ldr r0, [r7]
    ldr r6, [r4, #8]
    ldr r4, [r4, #12]
    mov r9, #0
    ldr r0, [r0, #12]
    mov r8, r9
    cmp r0, #0
    bne L_003f762c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003f762c
    str r4, [sp]
    ldr r0, [r7]
    mov r3, r6
    mov r2, r8
    mov r1, r9
    bl func_0035237c
L_003f7644
    ldr r0, [r5]
    ldr r1, [r0, #20]
    mov r0, r5
    blx r1
    ldr r1, [r5, #4]
    ldr r8, [pc, #136]
    ldr r2, [pc, #136]
    str r0, [r1, #172]
    ldr r0, [pc, #116]
    ldr r4, [r0]
    ldr r0, [r5, #4]
    ldr r6, [r4, #684]
    add r1, r0, #332
    ldr r0, [pc, #100]
    stmia r6!, {r0, r8}
    mov r0, r6
    bl func_00109364
    ldr r0, [r5, #4]
    ldr r2, [pc, #96]
    add r1, r0, #396
    ldr r0, [pc, #84]
    str r0, [r6, #72]!
    str r8, [r6, #4]!
    add r6, r6, #4
    mov r0, r6
    bl func_00109328
    add r0, r6, #56
    str r0, [r4, #684]
    ldr r0, [r5, #4]
    mov r1, #0
    bl func_0033cbc4
    ldr r0, [r7]
    nop
    bl func_00354554
    ldr r0, [r7]
    mov r1, #0
    str r1, [r0, #12]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x006a3958
    DCD 0x0066ed30
    DCD 0x80000056
    DCD 0x000f02c0
    DCD 0x00ff02c1
    DCD 0x8000005a
    DCD 0x00bf02c1
}
}
