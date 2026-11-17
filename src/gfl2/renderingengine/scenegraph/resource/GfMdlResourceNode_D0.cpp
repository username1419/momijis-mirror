// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode deleting destructor
// @ 0x0033788c (retail span 0x0033788c..0x003378ac, 32 bytes).
//
// Slot 1 of vtable group 0x00647a40 (vptr 0x00647a48, typeinfo 0x00625694). It
// runs the node's own teardown through the pinned complete-object destructor at
// 0x003378b4 and then forwards to the allocator's Free slot (+0x10) with this as
// the block, so the node returns to the allocator it was built from.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD0Ev
//
// Lane: asm. It is a deleting destructor (D0), which C++ only ever emits
// together with D1 and D2 from one `~GfMdlResourceNode()` body; the image pins
// the slots separately (the complete form is 0x003378b4). The free goes back
// through the class allocator at +0x4 rather than `operator delete`, because the
// block did not come from the global heap.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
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
