// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::GetInheritance
// (+8 non-virtual thunk) @ 0x004d1108 (retail span 0x004d1108..0x004d1114, 12 bytes, 4 of them the
// literal).
//
// The copy of the type-descriptor getter that ModelInstanceNode's +8
// (CullingObjectNode/NodeTrait) vtable holds: it returns the class tag at
// 0x006a3854 and never reads `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name for the +8 base
// view, emitted only from a secondary vtable entry; this TU defines that entry at
// its own address, so a C++ definition cannot carry the symbol
// (notes/vtable_porting.md).

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a3854
    bx lr
}
}
