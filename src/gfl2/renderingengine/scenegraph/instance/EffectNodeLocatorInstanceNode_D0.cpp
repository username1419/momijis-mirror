// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode::~EffectNodeLocatorInstanceNode
// (deleting) @ 0x00334624 (32-byte retail span, 0x00334624..0x00334644).
// Slot 1 of the EffectNodeLocatorInstanceNode table and the whole teardown: the
// class adds no destructor body of its own, so the body is
// LocatorInstanceNode::~LocatorInstanceNode followed by the release through the
// allocator at +0x4 (slot 4, offset 0x10 in its table). Nothing stores a vptr
// here; the base destructor owns that.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD0Ev
//
// C++ equivalent:
//   EffectNodeLocatorInstanceNode::~EffectNodeLocatorInstanceNode() {}
//   // the compiler's D0: LocatorInstanceNode::~LocatorInstanceNode();
//   //                     pAllocator->Release(this);
//
// Lane: embedded asm. The body is the deleting-destructor sequence armcc emits
// next to the complete-object destructor; C++ has no way to write D0 alone, and
// the 32-byte span holds one entry point. The base destructor it chains to is an
// image symbol as well.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
