// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode -- D1
//
// C++: store vptr 0x00647ce0 (+8 NodeTrait = 0x00647ce0+0x20, +0x2c sub-vptr = vptr+0x34); if (mField0x184) pAllocator->vptr[4](pAllocator); for (mField0x2d4/0x2d8/0x2dc/0x2e0) { p->vptr[1](p); p = 0; } mNodeName.~NodeName(); ~ResourceNode();
// complete-object destructor (vtable slot 0).
// Retail span 0x00338b50..0x00338c18 (200 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r2, [pc, #188]
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #388]
    add r0, r2, #32
    str r0, [r4, #8]
    add r3, r2, #52
    str r2, [r4]
    cmp r1, #0
    str r3, [r4, #44]
    beq L_00338b8c
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_00338b8c
    ldr r0, [r4, #724]
    mov r5, #0
    cmp r0, #0
    beq L_00338bac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #724]
L_00338bac
    ldr r0, [r4, #728]
    cmp r0, #0
    beq L_00338bc8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #728]
L_00338bc8
    ldr r0, [r4, #732]
    cmp r0, #0
    beq L_00338be4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #732]
L_00338be4
    ldr r0, [r4, #736]
    cmp r0, #0
    beq L_00338c00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #736]
L_00338c00
    add r0, r4, #44
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, r5, r6, lr}
    sub r0, r0, #44
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647c70
}
}
