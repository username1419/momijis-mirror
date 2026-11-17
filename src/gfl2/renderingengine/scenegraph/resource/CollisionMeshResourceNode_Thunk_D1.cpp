// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode (thunk)
// @ 0x004d0730 (retail span 0x004d0730..0x004d077c, 76 bytes).
// Complete-object teardown of the collision-mesh node, entered through the
// +0x08 NodeTrait sub-vtable, so `this` already points 8 bytes into the object.
// It rewrites both vptrs, releases the mesh array at +0x2c through the owner
// allocator, then hands the primary object to ResourceNode's destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD1Ev
//
// Lane: asm. The `_ZThn8_` name is a pointer-adjustor thunk, which armcc only
// emits as a compiler-generated companion of a normal definition (and it would
// place it in the class section, not at 0x004d0730); the body also stores the
// fixed vptr literals 0x00647db8 / 0x00647db8+0x20, which a C++ destructor
// replaces with `_ZTV` references.
//
// C++ shape: this = (Node*)((u8*)this - 8); store both vptrs;
//   if (pMesh) pOwner->vfunc_4(pMesh); pMesh = NULL; ~ResourceNode();
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    sub r4, r0, #8
    ldr r0, [pc, #56]
    ldr r1, [r4, #44]
    add r2, r0, #32
    str r0, [r4]
    cmp r1, #0
    str r2, [r4, #8]
    beq L_004d076c
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #44]
L_004d076c
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647db8
}
}
