// gfl2::renderingengine::scenegraph::instance::DrawableNode deleting destructor
// @ 0x0032f848 (32-byte retail span, 0x0032f848..0x0032f868).
//
// Slot 1 (+0x4) of the primary vtable at 0x0064764c. It runs CullingObjectNode's
// complete-object destructor, then releases the node through the allocator at
// +4 (slot 4 of the allocator's vtable), which is the tail dispatch at the end.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD0Ev
//
// Lane: asm. Deleting destructor: the D1 call and the allocator dispatch are the
// shape armcc generates around a C++ destructor, and a C++ definition would emit
// the whole D0/D1/D2 group in one section instead of this 32-byte D0 alone.
//
// C++ equivalent:
//   void DrawableNode::DeletingDestructor()
//   {
//       CullingObjectNode::CompleteDestructor(this);
//       m_pAllocator4->vfunc_4(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
