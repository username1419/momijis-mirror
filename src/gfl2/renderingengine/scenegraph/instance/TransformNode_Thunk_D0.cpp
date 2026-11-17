// gfl2::renderingengine::scenegraph::instance::TransformNode -- adjustor thunk for
// slot 1 of the secondary (this+8) vtable (deleting destructor).
//
// Retail span 52 bytes, 4 of them the vptr literal.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance13TransformNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    ldr r1, =0x00647610
    push {r4, lr}
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
