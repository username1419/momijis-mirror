// gfl2::renderingengine::scenegraph::instance::MotionConfigInstanceNode
// GetInheritance (+8 non-virtual thunk) @ 0x004d112c (12-byte retail span, 0x004d112c..0x004d1138; the third word is
// the descriptor literal 0x006a3878).
// Slot 2 of the this+8 secondary vtable: returns the class type descriptor that the
// primary vtable exposes as vfunc_3, so the CullingObjectNode/NodeTrait sub-object
// answers with the same tag as the node it belongs to.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNode14GetInheritanceEv
//
// Embedded asm: `_ZThn8_` is a non-virtual adjustor thunk, emitted only by the class's
// vtable TU; the whole body is the pool load and the return.

extern "C"
{
// C++ shape: TypeDescriptor* MotionConfigInstanceNode::GetInheritance_Thunk() const
//           { return (TypeDescriptor*)0x006a3878; }
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3878
    bx lr
}
}
