// app::util::app_rendering_manager_internal::EffectRenderingPipeLine::vfunc_4 @ 0x00315d14
// (retail span 0x00315d14..0x00315d30, 28 bytes; vtable slot 4).
// Bumps the call counter at +0x8c and returns whether this was not the first call, which is how
// the renderer separates first-frame setup from later frames.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLine7vfunc_4Ev
//
// Embedded asm: the two conditional selects come from one `cmp` against the incremented counter,
// which armcc only lays out from a specific source shape.

extern "C"
{
// C++: ++this->nCallCount; return this->nCallCount != 1;
__asm void _ZN3app4util30app_rendering_manager_internal23EffectRenderingPipeLine7vfunc_4Ev()
{
    ldr r1, [r0, #140]
    add r1, r1, #1
    cmp r1, #1
    str r1, [r0, #140]
    moveq r0, #0
    movne r0, #1
    bx lr
}
}
