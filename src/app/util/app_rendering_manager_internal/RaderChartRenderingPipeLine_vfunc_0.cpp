// slot 0: complete-object teardown of the radar-chart pipeline.
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7ReleaseEv()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #128]
    ldr r1, [pc, #40]
    cmp r0, #0
    str r1, [r4]
    beq L_00316a28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #128]
L_00316a28
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    DCD 0x00647108
}
}
