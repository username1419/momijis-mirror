// gfl2::renderingengine::scenegraph::resource::BlendShapeAnimationResourceNode
// GetInheritance @ 0x004d11f8 (12-byte retail span, 0x004d11f8..0x004d1204;
// the third word is the descriptor literal 0x006a3950, read by the pool load).
// Slot 2 of the this+8 secondary vtable: returns the class type descriptor, the same
// tag the primary vtable's vfunc_3 answers with.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNode14GetInheritanceEv
//
// Embedded asm: `_ZThn8_` is a non-virtual adjustor thunk, emitted only by the class's
// vtable TU; the body is the pool load and the return.

extern "C"
{
// C++ shape: TypeDescriptor* BlendShapeAnimationResourceNode::GetInheritance_Thunk() const
//           { return (TypeDescriptor*)0x006a3950; }
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource31BlendShapeAnimationResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r0, asr r9
}
}
