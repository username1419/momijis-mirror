// gfl2::renderingengine::scenegraph::instance::DrawableNode destructor, +8 sub-vtable
// @ 0x004cfdc8 (retail span 0x004cfdc8..0x004cfdd0, 8 bytes).
// Slot 0 of the secondary vtable: rebases `this` to the primary object and tail-calls
// CullingObjectNode's complete-object destructor, which is all DrawableNode needs.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev
//
// Embedded asm: pointer-adjustor thunk; the -8 rebase and tail branch cannot be written in C++
// without naming the primary object's destructor.
//
// C++ shape: non-virtual thunk to ~DrawableNode().
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
