// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode
// vfunc_2, +8 sub-vtable @ 0x004d1138 (12-byte retail span,
// 0x004d1138..0x004d1144, 4 of them the descriptor literal).
//
// Slot 2 of the NodeTrait vtable: the same type-descriptor getter as the primary
// vtable's vfunc_3, reached through the +8 CullingObjectNode/NodeTrait
// sub-object. Returns the class descriptor at 0x006a3890 and ignores `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNode14GetInheritanceEv
//
// Lane: asm. A pointer-adjustor thunk whose body is a literal-pool load of the
// descriptor address: `_ZThn8_` is a name only the compiler emits, as the extra
// entry of a secondary vtable, and the primary copy of the getter is a separate
// pinned TU, so a C++ definition here would produce that symbol instead.
//
// C++ shape: returns the static type descriptor; the sub-object offset is not used.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a3890
}
}
