// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode::~CollisionMeshResourceNode
// @ 0x0033981c (76-byte retail span, 0x0033981c..0x00339868; the `ltorg` pool word
// that holds the vptr ends it).
// Slot 0 of the CollisionMeshResourceNode table. It republishes the primary vptr
// and the secondary one at +0x8 (the primary + 0x20), releases the mesh block at
// +0x2c through the allocator at +0x4 (slot 4) when it is set, clears it, and
// branches to ResourceNode::~ResourceNode.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD1Ev
//
// C++ equivalent:
//   CollisionMeshResourceNode::~CollisionMeshResourceNode()
//   {
//       pVtbl = (void*)0x00647db8;          // the primary table + 8
//       pSecondaryVptr = (void*)0x00647dd8; // the +0x8 table
//       if (pMesh != NULL)                  // +0x2c
//       {
//           pAllocator->Release(pMesh);
//           pMesh = NULL;
//       }
//       ResourceNode::~ResourceNode();
//   }
//
// Lane: embedded asm. Both vptr stores are fixed literals; C++ would reference
// _ZTV<CollisionMeshResourceNode> and the secondary table, and neither has a
// scatter region. The entry is the complete-object destructor, which armcc emits
// only as part of the D1/D0/base group.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    ldr r1, [r0, #44]
    mov r4, r0
    ldr r0, =0x00647db8
    cmp r1, #0
    add r2, r0, #32
    str r0, [r4]
    str r2, [r4, #8]
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r0, #0
    str r0, [r4, #44]
|skip|
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ltorg
}
}
