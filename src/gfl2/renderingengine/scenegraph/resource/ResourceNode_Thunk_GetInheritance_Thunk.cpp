// gfl2::renderingengine::scenegraph::resource::ResourceNode::GetInheritance_Thunk (+8 sub-vtable) @ 0x004d1150
// (retail span 0x004d1150..0x004d115c, 12 bytes, plus the 4-byte literal pool at 0x004d1158).
//
// Slot 2 of the +8 sub-table returns the fixed data-tail address 0x006a38a8, the value ResourceNode
// publishes as its own tag. The body never reads `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource12ResourceNode14GetInheritanceEv
//
// Lane: asm. The symbol is a non-virtual thunk (`_ZThn8_`), yet it forwards nothing: the body
// materialises the absolute address 0x006a38a8 from its own pool with `ldr r0, [pc, #0]`, which the
// thunk emitter cannot have produced. ResourceNode's header is also named by batch_35, so it cannot
// be edited from here.
//
// C++ equivalent:
//   UNK_TYPE* GetInheritance_Thunk() const
//   {
//       return &var_006a38a8;   // fixed data-tail address, 0x006a38a8
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource12ResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a38a8
}
}
