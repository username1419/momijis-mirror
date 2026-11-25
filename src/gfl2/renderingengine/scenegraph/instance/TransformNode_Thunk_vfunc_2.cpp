// gfl2::renderingengine::scenegraph::instance::TransformNode -- GetInheritance thunk for slot 2 of the
// secondary (this+8) vtable: same type-descriptor getter as the primary
// vtable's GetInheritance, reached through the CullingObjectNode/NodeTrait sub-object.
//
// C++ equivalent (non-virtual thunk):
//   TypeDescriptor* TransformNode::GetInheritance() const { return &mStaticTypeDescriptor; }
//
// Retail span 0x004d10e4..0x00004d10ef (12 bytes, 4 of them the literal).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance13TransformNode14GetInheritanceEv()
{
    ldr r0, =0x006a3830
    bx lr
}
}
