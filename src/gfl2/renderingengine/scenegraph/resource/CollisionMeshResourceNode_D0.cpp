// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode
// ::~CollisionMeshResourceNode @ 0x003397bc (96-byte retail span, 0x003397bc..0x0033981c).
// Deleting destructor: it republishes the primary vptr and the +0x8 sub-object
// vptr, releases the collision data at +0x2c through vtable slot 0x10 of the owner
// at +0x4 and clears the slot, runs ResourceNode's teardown, then hands the node to
// that same owner slot for the delete.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD0Ev
//
// C++ equivalent: ~CollisionMeshResourceNode() releasing the +0x2c member, then
// operator delete dispatched through the same owner.
//
// Lane: asm. Both vptrs are literals out of the raw data tail (0x00647db8 at +0x0,
// 0x00647dd8 at +0x8) where C++ emits a _ZTV reference, and no header declares
// CollisionMeshResourceNode, so an out-of-line destructor is the class's key
// function and emits the _ZTV for it, which has no scatter region.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r3, =0x00647db8
    push {r4, lr}
    ldr r1, [r0, #44]
    add r2, r3, #32
    str r2, [r0, #8]
    cmp r1, #0
    mov r4, r0
    str r3, [r0]
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #44]
|skip|
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    ltorg
}
}
