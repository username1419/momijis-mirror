// gfl2::renderingengine::scenegraph::instance::CullingObjectNode::~CullingObjectNode
// (deleting) @ 0x003314bc (88-byte retail span, 0x003314bc..0x00331514).
// Slot 1 of the CullingObjectNode table. It republishes the primary vptr and the
// secondary one at +0x8, hands the block at +0xac to the release hook
// func_0032d488 together with `this` and clears that pointer, then runs
// TransformNode::~TransformNode and returns the object to the allocator at +0x4
// (slot 4, offset 0x10 in its table).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD0Ev
//
// C++ equivalent:
//   CullingObjectNode::~CullingObjectNode()
//   {
//       pVtbl = (void*)0x00647654;          // the primary table + 8
//       pSecondaryVptr = (void*)0x00647678; // the +0x8 table
//       if (dwUnkAc != NULL)
//       {
//           func_0032d488(dwUnkAc, this);
//           dwUnkAc = NULL;
//       }
//       TransformNode::~TransformNode();
//       pAllocator->Release(this);          // the allocator at +0x4, slot 4
//   }
//
// Lane: embedded asm. The two fixed vptr literals would become _ZTV references in
// C++ and neither table has a scatter region, the release is the compiler's
// deleting-destructor sequence rather than a call a body can write, and the D0
// entry itself has no C++ spelling: armcc emits D1 and D0 as a group, and this
// 88-byte span must hold one entry.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD0Ev()
{
    IMPORT func_0032d488
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x00647654
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0xac]
    add r2, r1, #0x24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_3314f0
    mov r1, r4
    bl func_0032d488
    mov r0, #0
    str r0, [r4, #0xac]
L_3314f0
    mov r0, r4
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
