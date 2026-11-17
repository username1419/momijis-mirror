// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode -- Thunk_D1
//
// C++: same teardown as the primary complete-object destructor with this adjusted by -8
// (slot 0 of the this+8 NodeTrait sub-vtable).
// Retail span 0x004d0454..0x004d04b0 (92 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource18ShaderResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #80]
    push {r4, lr}
    add r3, r2, #52
    add r1, r2, #32
    str r3, [r0, #36]
    str r1, [r0], #-8
    mov r1, #0
    str r2, [r0]
    ldr r2, [r0, #112]
    cmp r2, #0
    strne r1, [r0, #112]
    ldr r2, [r0, #116]
    cmp r2, #0
    strne r1, [r0, #116]
    ldr r2, [r0, #120]
    cmp r2, #0
    strne r1, [r0, #120]
    add r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647ad0
}
}
