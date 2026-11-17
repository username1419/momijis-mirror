// gfl2::renderingengine::scenegraph::resource::TextureResourceNode complete-object
// destructor thunk @ 0x00338204 (8-byte retail span, 0x00338204..0x0033820c).
// Slot 0 of the this+0x2c sub-vtable: `this` already is the NodeName sub-object, so the
// body only rewinds it by 0x2c and falls through into the destructor that starts at
// 0x0033820c, which expects a primary-object `this` in r0.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
//
// Embedded asm: the tail of the span is the interworking pad `mov r0, r0` after the
// `sub r0, r0, #44`, and the hand-off to the next function is a fall-through rather than
// a branch, which neither C++ nor a thunk definition can emit.

extern "C"
{
// C++ shape: return this - 0x2c and continue in TextureResourceNode::~TextureResourceNode().
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev()
{
    sub r0, r0, #44
    mov r0, r0
}
}
