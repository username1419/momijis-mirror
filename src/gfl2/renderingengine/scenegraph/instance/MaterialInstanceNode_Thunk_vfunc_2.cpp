// gfl2::renderingengine::scenegraph::instance::MaterialInstanceNode vfunc_2, +8 sub-vtable
// @ 0x004d1120 (retail span 0x004d1120..0x004d112c, 12 bytes, 4 of them the descriptor literal).
// Slot 2 of the secondary vtable: the same type-descriptor getter as the primary vtable's vfunc_3,
// reached through the CullingObjectNode/NodeTrait sub-object. Returns the class descriptor at
// 0x006a386c and ignores `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance20MaterialInstanceNode14GetInheritanceEv
//
// Embedded asm: pointer-adjustor thunk whose whole body is a literal-pool load of the descriptor
// address, so no `this` arithmetic survives in source form.
//
// C++ shape: returns the static type descriptor; the sub-object offset is not used.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance20MaterialInstanceNode14GetInheritanceEv()
{
    ldr r0, =0x006a386c
    bx lr
}
}
