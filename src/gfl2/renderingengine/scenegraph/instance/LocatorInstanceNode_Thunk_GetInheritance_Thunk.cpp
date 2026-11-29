// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode -- thunk for slot 2 of the
// secondary (this+8) vtable: same type-descriptor getter as the primary
// vtable's vfunc_3, reached through the CullingObjectNode/NodeTrait sub-object.
//
// C++ equivalent (non-virtual thunk):
//   TypeDescriptor* LocatorInstanceNode::GetInheritance_Thunk() const { return &mStaticTypeDescriptor; }
//
// Retail span 0x004d1114..0x00004d111f (12 bytes, 4 of them the literal).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3860
    bx lr
}
}
