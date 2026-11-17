// app::util::app_rendering_manager_internal::EffectRenderingPipeLine deleting destructor: reset
// the vptr of the sub-object at +0x80, then operator delete(this).
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLineD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #128
    mov r0, r0
    sub r0, r0, #128
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006470c0
}
}
