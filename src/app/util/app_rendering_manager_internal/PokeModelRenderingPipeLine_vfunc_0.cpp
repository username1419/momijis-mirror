// app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine::vfunc_0
// @ 0x00316854 (retail span 0x00316854..0x00316920, 204 bytes).
// Deleting destructor of the poke-model pipeline: it restores the class vtable,
// releases the six renderer, shader and resource objects the pipeline keeps at
// +0x88..+0x9c through slot 1 of their vtables, clears those pointers and then
// chains to the gfl2::renderingengine::renderer::RenderingPipeLine destructor.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7vfunc_0Ev
//
// Lane: class slot 0 is the deleting destructor. It stores retail's vptr literal
// 0x006470ec, and the six member releases are `delete` on a polymorphic type, so a
// C++ destructor definition would also emit the D1/D2 slots that have no scatter
// region (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine7vfunc_0Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    ldr r1, [pc, #180]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_00316884
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #152]
L_00316884
    ldr r0, [r4, #148]
    cmp r0, #0
    beq L_003168a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #148]
L_003168a0
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_003168bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #144]
L_003168bc
    ldr r0, [r4, #156]
    cmp r0, #0
    beq L_003168d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #156]
L_003168d8
    ldr r0, [r4, #140]
    cmp r0, #0
    beq L_003168f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]
L_003168f4
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_00316910
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]
L_00316910
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    DCD 0x006470ec
}
}
