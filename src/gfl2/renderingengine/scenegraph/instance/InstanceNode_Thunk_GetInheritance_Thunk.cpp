// gfl2::renderingengine::scenegraph::instance::InstanceNode -- thunk for slot 2 of the
// secondary (this+8) vtable: same type-descriptor getter as the primary
// vtable's vfunc_3, reached through the CullingObjectNode/NodeTrait sub-object.
//
// C++ equivalent (non-virtual thunk):
//   TypeDescriptor* InstanceNode::GetInheritance_Thunk() const { return &mStaticTypeDescriptor; }
//
// Retail span 0x004d10cc..0x00004d10d7 (12 bytes, 4 of them the literal).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12InstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3818
    bx lr
}
}
