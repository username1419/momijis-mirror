// slot 1: deleting destructor — call slot 0's teardown, then operator delete(this).
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine16ReleaseAndDeleteEv()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #60]
    ldr r1, [r0, #128]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_003169e0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #128]
L_003169e0
    mov r0, r4
    mov r0, r0
    pop {r4, lr}
    nop
    b _ZdlPv
    DCD 0x00647108
}
}
