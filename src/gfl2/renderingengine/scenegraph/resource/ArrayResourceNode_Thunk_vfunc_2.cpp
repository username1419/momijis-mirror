// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode::GetInheritance
// @ 0x004d1168 (retail span 0x004d1168..0x004d1174, 12 bytes).
//
// The copy of the type-descriptor getter that ArrayResourceNode's +8 sub-vtable
// holds: it returns the class tag at 0x006a38c0 and never reads `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource17ArrayResourceNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's thunk name for the +8 base
// view, emitted only from a secondary vtable entry; this TU defines that entry at
// its own address, so a C++ definition cannot carry the symbol
// (notes/vtable_porting.md).

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17ArrayResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a38c0
}
}
