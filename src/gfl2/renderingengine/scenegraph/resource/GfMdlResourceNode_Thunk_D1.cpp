// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode
// complete-object destructor, +0x8 sub-vtable @ 0x004d0398 (8-byte retail span,
// 0x004d0398..0x004d03a0).
//
// Enters with `this` on the +0x8 NodeTrait sub-object and does nothing but walk
// back eight bytes and tail-call the primary destructor; the class's own teardown
// happens there.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
//
// Lane: asm. Non-virtual adjustor thunk. Only armcc's thunk emitter produces the
// `_ZThn8_` symbol and its `sub r0,r0,#8` / `b` pair, and the D1 it forwards to
// cannot be a C++ definition for the reason recorded in
// GfMdlResourceNodeFactory_D1.cpp.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNodeD1Ev
}
}
