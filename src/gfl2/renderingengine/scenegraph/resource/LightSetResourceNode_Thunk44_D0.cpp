// gfl2::renderingengine::scenegraph::resource::LightSetResourceNode -- Thunk44_D0
//
// C++: same teardown with this already pointing at the +0x2c NodeName sub-object
// (slot 1 of the this+0x2c sub-vtable).
// Retail span 0x004ce3ec..0x004ce460 (116 bytes).
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource20LightSetResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #76]
    sub r4, r0, #44
    ldr r0, [pc, #92]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    add r3, r2, #20
    str r2, [r4, #8]
    str r3, [r4, #44]
    beq L_004ce430
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #120]
L_004ce430
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #44
    nop
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647c2c
}
}
