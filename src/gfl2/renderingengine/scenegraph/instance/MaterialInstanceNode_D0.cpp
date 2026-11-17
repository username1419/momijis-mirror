// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode deleting destructor
// @ 0x00334258 (retail span 0x00334258..0x003342b0, 88 bytes, 4 of them the vptr literal).
// Primary vtable slot 1: publishes the class vptr and its +0x1c sub-vptr, releases the material
// object at +0x48 through slot 4 of its vtable, runs InstanceNode's complete-object destructor
// and returns the object through slot 4 of its allocator's vtable.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD0Ev
//
// Embedded asm: fixed-literal vptr pair with no relocatable _ZTV, and the material release and the
// free both dispatch through vtable slots that C++ cannot name.
//
// C++ shape: ~MaterialInstanceNode(), then the allocator's slot 4 on the object.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
    push {r4, lr}
    ldr r2, =0x00647788
    ldr r1, [r0, #0x48]
    mov r4, r0
    str r2, [r0], #8
    add r3, r2, #0x1c
    cmp r1, #0
    str r3, [r0]
    beq L_33428c
    ldr r0, [r1]
    ldr r2, [r0, #0x10]
    mov r0, r1
    blx r2
L_33428c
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
