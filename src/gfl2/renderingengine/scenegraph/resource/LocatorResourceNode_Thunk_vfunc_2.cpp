// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode::vfunc_2
// (+8 sub-vtable) @ 0x004d11a4 (retail span 0x004d11a4..0x004d11b0, 12 bytes,
// plus the 4-byte literal pool at 0x004d11ac).
//
// Slot 2 of the +8 sub-table returns the fixed data-tail address 0x006a38fc, the value
// the class publishes as its own tag. The body never reads `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNode14GetInheritanceEv
//
// Lane: asm. The symbol is a non-virtual thunk (`_ZThn8_`), but the body forwards
// nothing: it materialises the absolute address 0x006a38fc from its own pool with
// `ldr r0, [pc, #0]`, so the thunk emitter cannot have produced it.
//
// C++ equivalent:
//   UNK_TYPE* vfunc_2() const
//   {
//       return &var_006a38fc;   // fixed data-tail address, 0x006a38fc
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19LocatorResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a38fc
}
}
