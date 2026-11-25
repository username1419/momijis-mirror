// gfl2::renderingengine::scenegraph::instance::DrawableNode::vfunc_2
// @ 0x004d10c0 (retail span 0x004d10c0..0x004d10cc, 12 bytes, 4 of them the
// literal).
//
// The copy of the type-descriptor getter that DrawableNode's +8
// (CullingObjectNode/NodeTrait) vtable holds: it returns the class tag at
// 0x006a380c and never reads `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name for the +8 base
// view, emitted only from a secondary vtable entry; this TU defines that entry
// at its own address, so a C++ definition cannot carry the symbol
// (notes/vtable_porting.md).

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12DrawableNode14GetInheritanceEv()
{
    ldr r0, =0x006a380c
    bx lr
}
}
