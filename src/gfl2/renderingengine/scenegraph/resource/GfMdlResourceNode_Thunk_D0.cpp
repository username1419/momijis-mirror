// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode::~GfMdlResourceNode
// (+8 adjustor thunk, deleting) @ 0x004d0374 (36-byte retail span, 0x004d0374..0x004d0398).
// Vtable slot 0x4 of the sub-table at +0x8: it rewinds this to the primary object,
// calls this class's own complete-object destructor and then hands the node to
// vtable slot 0x10 of the owner at +0x4, which is the delete dispatch.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD0Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x8 base's deleting
// slot, with the delete dispatched through the owner.
//
// Lane: asm. The pinned _ZThn8_ spelling is only produced by a compiler-placed
// thunk, and no header declares GfMdlResourceNode to place it from; the delete is
// also re-derived here through a raw vtable slot load on the pointer at +0x4
// rather than a member call.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
