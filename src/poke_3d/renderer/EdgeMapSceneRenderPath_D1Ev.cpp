// Stores the vptr, releases +0x94/+0x98 and destroys the embedded
// EdgeMapShaderDriver at +0x64.
// Body transcribed from the retail code at 0x0042f8f0 (208 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d8renderer22EdgeMapSceneRenderPathD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    ldr r1, [pc, #180]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq |L0042f920|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #148]
|L0042f920|
    ldr r0, [r4, #152]
    cmp r0, #0
    beq |L0042f93c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #152]
|L0042f93c|
    add r0, r4, #100
    bl _ZN7poke_3d8renderer22EdgeMapSceneRenderPath19EdgeMapShaderDriverD1Ev
    ldr r1, [pc, #112]
    sub r4, r0, #44
    add r0, r1, #16
    str r1, [r4]
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    cmp r1, #0
    beq |L0042f974|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L0042f974|
    ldr r1, [r4, #8]
    cmp r1, #0
    beq |L0042f990|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L0042f990|
    ldr r1, [r4, #12]
    cmp r1, #0
    beq |L0042f9ac|
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|L0042f9ac|
    sub r0, r4, #56
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0064c588
    DCD 0x00648ce8
}
}
