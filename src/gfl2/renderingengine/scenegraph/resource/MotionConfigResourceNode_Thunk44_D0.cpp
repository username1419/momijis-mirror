// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode::~MotionConfigResourceNode
// (this + 0x2c adjustor) @ 0x004ce4e0 (retail span 0x004ce4e0..0x004ce508,
// 40 bytes).
//
// Non-virtual thunk for the secondary table at this+0x2c: destroys the NodeName
// it is called on, rebuilds the primary pointer, runs the ResourceNode base
// destructor, then releases the object through the allocator at +0x4 by calling
// its slot 4.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev
//
// Embedded asm: adjustor thunk; the body addresses the +0x2c sub-object directly
// and cannot be written in C++ without emitting the primary object's symbol.
//
// C++ shape: the NodeName teardown followed by the primary object's deleting
// destructor, with every offset shifted by 0x2c.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #44
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
