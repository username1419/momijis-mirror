// gfl2::renderingengine::scenegraph::instance::JointInstanceNode::GetInheritance @
// 0x005ad7d0 (retail span 0x005ad7d0..0x005ad7dc, 12 bytes, plus the 4-byte
// literal pool at 0x005ad7d8).
//
// Slot 3 (+0xc) of the primary vtable returns this class's descriptor pointer
// 0x006a3848, overriding the DagNode base slot that returns 0x006a37e8. The
// descriptor is data outside the compiled section, so the body is a load of the
// literal and a return: nothing in the node is read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNode14GetInheritanceEv
//
// Lane: asm. The return value is a fixed data-tail address loaded through the
// literal pool; the only source spelling is a cast from an integer to a
// pointer, and the class has no header here to declare the slot in, so there is
// no C++ definition to compile. The vtable itself is raw data, not a ported
// class with virtuals.
//
// C++ equivalent:
//   void* JointInstanceNode::GetInheritance() { return m_pStaticTypeDescriptor; }
//   // descriptor at 0x006a3848; the base's is 0x006a37e8
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17JointInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3848
    bx lr
}
}
