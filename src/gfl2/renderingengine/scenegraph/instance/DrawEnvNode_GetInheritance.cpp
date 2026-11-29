// gfl2::renderingengine::scenegraph::instance::DrawEnvNode::GetInheritance @ 0x005ad788
// (retail span 0x005ad788..0x005ad794, 12 bytes, plus the 4-byte literal 0x006a3800
// at 0x005ad790).
//
// Primary vtable slot 3: reports the class's static type descriptor, the fixed address
// 0x006a3800 in the zero-initialised data tail.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode14GetInheritanceEv
//
// Lane: asm. The body is `ldr r0, =0x006a3800; bx lr`, with the descriptor address
// materialised from the pool word; include/gfl2/renderingengine/scenegraph/instance has
// no DrawEnvNode header, so there is no class to declare the descriptor as a static
// member of, and the descriptor's type is unproven (it is zero-initialised data).
//
// C++ equivalent:
//   void* DrawEnvNode::GetInheritance() const
//   {
//       return pStaticTypeDescriptor;   // 0x006a3800, data tail
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode14GetInheritanceEv()
{
    ldr r0, =0x006a3800
    bx lr
}
}
