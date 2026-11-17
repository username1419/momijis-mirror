// gfl2::renderingengine::scenegraph::instance::LightSetNode @ 0x0032fbfc
// (24-byte retail span, 0x0032fbfc..0x0032fc14).
// Complete-object destructor: it republishes the primary vptr and the +0x8
// secondary vptr (primary + 0x20), then tail-branches into
// TransformNode::~TransformNode.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12LightSetNodeD1Ev
//
// C++ equivalent:
//   vptr = 0x006475dc; *(void**)((u8*)this + 8) = 0x006475dc + 0x20; TransformNode::~TransformNode();
//
// Lane: asm. Both vptr values are the fixed literals 0x006475dc and 0x006475fc
// from the raw data tail, where C++ emits _ZTV references with no scatter
// region, and include/.../instance/LightSetNode.h declares `virtual
// ~LightSetNode()` as the class's first virtual, so a definition here is its key
// function; the deleting variant retail keeps is 0x0032fbc8.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12LightSetNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x006475dc
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
