// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode::~AnimationResourceNode
// @ 0x003338dd4 (4-byte retail span, 0x003338dd4..0x003338dd8).
// Complete-object destructor for the animation resource node: the node adds
// nothing to ResourceNode's teardown, so the whole span is a tail branch into the
// base destructor with no vptr republish of its own.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD1Ev
//
// C++ equivalent: ~AnimationResourceNode() {} with the ResourceNode base
// destructor called at the end.
//
// Lane: asm. No header declares AnimationResourceNode (only its factory has one),
// so an out-of-line C++ destructor is the class's key function and emits
// _ZTVN4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeE, which
// has no scatter region; retail keeps that table in the raw data tail and the
// deleting variant at 0x00338db4.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
