// slot 4: pipeline state query.
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7vfunc_4Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    ldr r1, [r4, #180]
    add r2, r0, #1
    cmp r1, #0
    mov r0, #0
    movne r0, r1
    str r2, [r4, #132]
    blne 0x4c3224
    ldr r1, [r4, #132]
    add r0, r0, #5
    cmp r1, r0
    moveq r0, #0
    movne r0, #1
    pop {r4, pc}
}
}
