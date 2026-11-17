// gfl2::renderingengine::scenegraph::resource::TextureResourceNode::~TextureResourceNode @
// 0x003381e4 (32-byte retail span, 0x003381e4..0x00338204, all code, no literal pool).
//
// Deleting destructor, primary table slot 1: runs the complete-object destructor
// (slot 0) and then hands the storage back through the owner allocator at +0x04,
// whose slot 4 takes (allocator, this). The tail branch is that release, so the
// caller never sees the return.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev
//
// Embedded asm: a C++ destructor emits the complete and deleting variants from one
// definition and references _ZTV<TextureResourceNode>, whose bytes retail keeps in
// the raw data tail; retail splits the two destructors across separate scatter
// regions and stores the vptr as a fixed literal.
//
// C++ equivalent:
//   TextureResourceNode::~TextureResourceNode() {}   // D1 teardown, then
//   pAllocator->vtable[4](pAllocator, this);         // pAllocator = +0x04
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
