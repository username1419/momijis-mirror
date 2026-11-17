// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode deleting destructor,
// +8 sub-vtable @ 0x004d06d0 (retail span 0x004d06d0..0x004d0730, 96 bytes, last word is the vptr).
// Slot 1 of the secondary vtable: publishes the class vptrs against the +8 sub-object, releases
// the object at +0x24 through slot 4 and clears the pointer at +0x2c, runs ResourceNode's
// complete-object destructor and returns the object through slot 4 of its allocator's vtable.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD0Ev
//
// Embedded asm: pointer-adjustor thunk; retail keeps the -8 rebase, the object release and both
// vptr stores in one adjusted body, which C++ would split across the primary object's symbols.
//
// C++ shape: the CollisionMeshResourceNode deleting destructor with every offset shifted by 8.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #36]
    sub r4, r0, #8
    ldr r0, [pc, #72]
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    str r2, [r4, #8]
    beq L_004d070c
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #44]
L_004d070c
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00647db8
}
}
