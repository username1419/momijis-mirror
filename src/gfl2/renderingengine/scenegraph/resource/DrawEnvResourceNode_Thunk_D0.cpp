// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::~DrawEnvResourceNode
// (+8 adjustor thunk, deleting) @ 0x004d04b0 (44-byte retail span, 0x004d04b0..0x004d04dc).
// Vtable slot 0x4 of the sub-table at +0x8: it calls the slot-0x0 hook of the
// NodeName sub-object at +0x24, rewinds the result by 0x2c, runs ResourceNode's
// teardown and then hands the node to vtable slot 0x10 of the owner at +0x4, which
// is the delete dispatch.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD0Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x8 base's deleting
// slot, whose body is the hook, the base destructor and operator delete through
// the owner.
//
// Lane: asm. The pinned _ZThn8_ spelling is only produced by a compiler-placed
// thunk, and no header declares DrawEnvResourceNode to place it from; the body also
// re-derives the delete through a raw vtable slot load on the pointer at +0x4
// instead of a member call, which no destructor definition emits.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #0x24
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
