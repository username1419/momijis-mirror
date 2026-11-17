// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode::~LocatorResourceNode
// @ 0x00337f30 (retail span 0x00337f30..0x00337f5c, 44 bytes).
//
// Deleting destructor, primary table slot 1: destroys the NodeName at +0x2c, runs
// the ResourceNode base destructor, then releases the object through the
// allocator pointer at +0x4 by calling its slot 4.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD0Ev
//
// Embedded asm: the release is an indirect call through the +0x4 allocator's slot
// 4 instead of a `b _ZdlPv` tail call, which no C++ destructor emits.
//
// C++ shape: mNodeName.~NodeName(); then the ResourceNode base destructor; then
// the allocator frees this.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19LocatorResourceNodeD0Ev()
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
