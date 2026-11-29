// gfl2::renderingengine::scenegraph::instance::TransformNode::GetInheritance -- vtable slot 3
// (offset 0xc) of the primary vtable: returns this class's static type descriptor.
//
// C++ equivalent:
//   TypeDescriptor* TransformNode::GetInheritance() const { return &mStaticTypeDescriptor; }
//   // mStaticTypeDescriptor lives in the zero-initialised data tail at 0x006a3830
//
// Retail span 0x005ad7b8..0x00005ad7c3 (12 bytes, 4 of them the literal).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance13TransformNode14GetInheritanceEv()
{
    ldr r0, =0x006a3830
    bx lr
}
}
