// gfl2::renderingengine::scenegraph::resource::AnimationResourceNode::GetInheritance @
// 0x005ad8a8 (retail span 0x005ad8a8..0x005ad8b4, 12 bytes, plus the 4-byte
// literal pool at 0x005ad8b0, which the `ldr r0,[pc,#0]` sits directly on).
//
// Slot 3 (+0xc) of the primary vtable returns this class's descriptor pointer
// 0x006a392c, overriding the DagNode slot that returns 0x006a37e8. The body
// reads nothing from the node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode14GetInheritanceEv
//
// Lane: asm. A fixed data-tail address handed back from the literal pool: the
// only source spelling is an integer-to-pointer cast, and the class has no
// header in this tree to declare the slot in. The `ldr r0,[pc,#0]` also reads
// the word immediately after `bx lr`, which the literal pool has to keep
// adjacent.
//
// C++ equivalent:
//   void* AnimationResourceNode::GetInheritance() { return m_pStaticTypeDescriptor; }
//   // descriptor at 0x006a392c; the base's is 0x006a37e8
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a392c
}
}
