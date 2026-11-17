// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode::~AnimationResourceNode @
// 0x00338db4 (retail span 0x00338db4..0x00338dd4, 32 bytes).
//
// Deleting destructor, slot 1 of the primary vtable. AnimationResourceNode owns
// nothing past its ResourceNode base, so there is no vptr store and no member
// teardown: the body destroys the base and then frees the object through the
// owner pointer the base destructor returned at +0x4, slot 0x10 of its vtable,
// so control never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD0Ev
//
// Lane: asm. Destructor whose delete is an indirect tail branch through slot
// 0x10 of the owner pointer at +0x4; C++ reaches that slot only by casting the
// owner to a vtable, which notes/source_style.md §6 forbids, and `operator
// delete` would emit a direct _ZdlPv call instead of the owner's own release.
//
// C++ equivalent:
//   AnimationResourceNode::~AnimationResourceNode()   // deleting form
//   {
//       // nothing beyond the ResourceNode base teardown
//       m_unk04->vfunc_4(this);                       // +0x4 owner, slot 0x10 frees
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
