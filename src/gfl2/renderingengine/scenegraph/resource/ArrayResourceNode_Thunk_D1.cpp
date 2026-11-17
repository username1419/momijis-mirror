// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode -- slot 0 of the this+8 sub-vtable (non-virtual thunk).
//
// C++: this = (char *)this - 8; ... same teardown as the primary destructor.
//
// Retail span 0x004d0334..0x004d0374 (64 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #52]
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #44]
    add r2, r1, #32
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_004d0364
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_004d0364
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647a14
}
}
