// gfl2::renderingengine::scenegraph::instance::JointInstanceNode::~JointInstanceNode @
// 0x00331b84 (retail span 0x00331b84..0x00331bb8, 52 bytes, plus the 4-byte
// literal pool at 0x00331bb4).
//
// Deleting destructor, slot 1 of the primary vtable. It republishes the class's
// own vptr and the secondary vptr at +8, destroys the TransformNode base, and
// then frees the object through the owner pointer the base destructor left at
// +0x4: slot 0x10 of that owner's vtable takes the object and does the
// deallocation, so control never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD0Ev
//
// Lane: asm. Destructor: it stores the fixed vptr literal 0x0064768c and its
// +0x20 sibling (the secondary vtable) with word stores no source form emits,
// and the delete is an indirect tail branch through slot 0x10 of the owner
// pointer at +0x4, which C++ reaches only by casting that pointer to a vtable
// (notes/source_style.md §6 forbids the cast).
//
// C++ equivalent:
//   JointInstanceNode::~JointInstanceNode()   // deleting form
//   {
//       // nothing beyond the TransformNode base teardown
//       m_unk04->vfunc_4(this);               // +0x4 is the owner, slot 0x10 frees
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x0064768c
    push {r4, lr}
    add r2, r1, #0x20
    str r1, [r0]
    str r2, [r0, #8]
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
