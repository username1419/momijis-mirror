// gfl2::renderingengine::scenegraph::resource::MotionConfigResourceNode deleting destructor
// @ 0x003394c4 (retail span 0x003394c4..0x003394f0, 44 bytes).
//
// Slot 1 of vtable group 0x00647d4c (vptr 0x00647d54, typeinfo 0x006257e4). It
// tears the embedded NodeName at +0x2c down, chains to ~ResourceNode, and then
// forwards to the allocator's Free slot with this as the block. Nothing else to
// release: the node adds no owning pointer of its own.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev
//
// Lane: asm. It is a deleting destructor (D0). C++ emits D0/D1/D2 as a group
// from one `~MotionConfigResourceNode()` body and the image pins them separately
// (D1 at 0x003394f0), so only this 44-byte D0 slot would be placed. The delete
// dispatch is a vtable call in r2 rather than `operator delete`, because the
// node's block came from the class allocator.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24MotionConfigResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    add r0, r0, #44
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
