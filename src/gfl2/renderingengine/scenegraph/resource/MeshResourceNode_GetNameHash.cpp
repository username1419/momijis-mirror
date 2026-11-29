// gfl2::renderingengine::scenegraph::resource::MeshResourceNode::GetNameHash @ 0x004b0454
// (retail span 0x004b0454..0x004b045c, 8 bytes).
//
// Vtable slot 5 hands back the word at +0x304 unchanged. Nothing in the tree types the slot or the
// field, so what the word holds is unproven.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode11GetNameHashEv
//
// Lane: asm. MeshResourceNode's declaration is off limits for this TU: batch_35 names the same class
// stem, so its header may not be edited here (and no such header exists in the tree), which leaves
// the slot with nowhere to be declared and no settled return type.
//
// C++ equivalent:
//   UNK_TYPE* MeshResourceNode::GetNameHash()
//   {
//       return this->m_unk304;   // +0x304
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode11GetNameHashEv()
{
    ldr r0, [r0, #772]
    bx lr
}
}
