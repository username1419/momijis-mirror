// gfl2::renderingengine::scenegraph::resource::CameraResourceNode::~CameraResourceNode
// (deleting) @ 0x00337a10 (44-byte retail span, 0x00337a10..0x00337a3c).
// Slot 1 of the CameraResourceNode table. The class has no members past the
// NodeName the base chain carries at +0x2c, so the body tears that member down
// through its own slot 0 (entered at the member's offset and adjusted back),
// chains to ResourceNode::~ResourceNode, and returns the object to the allocator
// at +0x4 (slot 4, offset 0x10 in its table). No vptr store here: the base
// destructor republishes both tables.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev
//
// C++ equivalent:
//   CameraResourceNode::~CameraResourceNode()
//   {
//       m_nodeName.~NodeName();        // +0x2c, its slot 0
//       ResourceNode::~ResourceNode();
//       pAllocator->Release(this);     // the allocator at +0x4, slot 4
//   }
//
// Lane: embedded asm. The entry is the deleting-destructor variant, which armcc
// emits only as part of the D1/D0/base group, and the NodeName cleanup is an
// offset-adjusted call to its slot 0 rather than a member destructor call. The
// 44-byte span holds one entry point.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource18CameraResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x2c
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #0x2c
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
