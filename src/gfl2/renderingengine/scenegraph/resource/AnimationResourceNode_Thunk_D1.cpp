// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode destructor, +8 sub-vtable
// @ 0x004d0684 (retail span 0x004d0684..0x004d068c, 8 bytes).
// Slot 0 of the secondary vtable: rebases `this` by 8 and tail-calls ResourceNode's
// complete-object destructor; the animation members need nothing beyond it.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD1Ev
//
// Embedded asm: pointer-adjustor thunk; the -8 rebase and tail branch cannot be written in C++
// without naming the primary object's destructor.
//
// C++: AnimationResourceNode::~AnimationResourceNode() { }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
