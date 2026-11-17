// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode destructor
// @ 0x00333c3c (retail span 0x00333c3c..0x00333c40, 4 bytes).
// Primary vtable slot 0. The class adds no member teardown, so retail's slot entry is a bare
// `mov r0, r0` pad that falls through into LocatorInstanceNode's complete-object destructor at
// 0x00333c40.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev
//
// Embedded asm: the slot is a fall-through alignment pad rather than a callable body, which a C++
// destructor emits either as a branch or not at all.
//
// C++: EffectNodeLocatorInstanceNode::~EffectNodeLocatorInstanceNode() { }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD1Ev()
{
    mov r0, r0
}
}
