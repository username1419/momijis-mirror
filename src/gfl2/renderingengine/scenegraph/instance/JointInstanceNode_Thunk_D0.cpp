// gfl2::renderingengine::scenegraph::instance::JointInstanceNode::~JointInstanceNode
// @ 0x004cff30 (retail span 0x004cff30..0x004cff64, 52 bytes).
//
// Slot 1 of the +8 NodeTrait vtable, the deleting variant: it writes the +8
// sub-object vptr (0x006476ac) and then the primary one (0x0064768c), chains to
// TransformNode::~TransformNode on the complete object and finally returns the
// object to the allocator at +0x4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD0Ev
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name, emitted only
// from a secondary vtable entry; the body stores vptr literals that C++ reaches
// only through the `_ZTV` reference rule; and it is a destructor, which C++
// emits as a group of three variants.

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x0064768c
    push {r4, lr}
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
