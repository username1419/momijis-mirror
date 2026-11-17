// gfl2::renderingengine::scenegraph::instance::LightSetNode deleting destructor
// @ 0x0032fbc8 (52-byte retail span, 0x0032fbc8..0x0032fbfc).
//
// Slot 1 (+0x4) of the primary vtable at 0x006475d4. It stores both vptrs
// (0x006475dc at +0 and 0x006475dc + 0x20 at +8), runs TransformNode's
// complete-object destructor and then releases the node through the allocator at
// +4 (slot 4 of the allocator's vtable).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12LightSetNodeD0Ev
//
// Lane: asm. The body stores two fixed vptr literals (the second computed from
// the first, +0x20) and is a deleting destructor whose D1 call and allocator
// dispatch do not come out of a C++ destructor definition, which would emit the
// whole D0/D1/D2 group anyway.
//
// C++ equivalent:
//   void LightSetNode::DeletingDestructor()
//   {
//       TransformNode::CompleteDestructor(this);
//       m_pAllocator4->vfunc_4(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12LightSetNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x006475dc
    push {r4, lr}
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
