// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode::GetInheritance @
// 0x005ad7f4 (retail span 0x005ad7f4..0x005ad800, 12 bytes, plus the 4-byte
// literal pool at 0x005ad7fc).
//
// Slot 3 (+0xc) of the primary vtable returns this class's descriptor pointer
// 0x006a386c, overriding the DagNode base slot that returns 0x006a37e8. Only
// the literal is loaded, so the node's own state plays no part.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNode14GetInheritanceEv
//
// Lane: asm. Same shape as the other instance-node slot 3: a fixed data-tail
// address (0x006a386c) fetched from the literal pool, which source can only
// spell as an integer-to-pointer cast, and the class has no header in this tree
// to declare the virtual in.
//
// C++ equivalent:
//   void* MaterialInstanceNode::GetInheritance() { return m_pStaticTypeDescriptor; }
//   // descriptor at 0x006a386c; the base's is 0x006a37e8
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance20MaterialInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a386c
    bx lr
}
}
