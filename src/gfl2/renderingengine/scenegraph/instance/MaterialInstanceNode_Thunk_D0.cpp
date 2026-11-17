// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode -- adjustor
// thunk for slot 1 of the secondary (this+8) vtable (deleting destructor).
//
// Retail span 84 bytes, 4 of them the vptr literal.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647788
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [r0, #0x40]
    add r2, r1, #0x1c
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_4d001c
    ldr r1, [r0]
    ldr r1, [r1, #0x10]
    blx r1
L_4d001c
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
