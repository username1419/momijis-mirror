// gfl2::renderingengine::scenegraph::instance::DrawEnvNode vfunc_2, +8 sub-vtable @ 0x004d10b4
// (retail span 0x004d10b4..0x004d10c0, 12 bytes, 4 of them the descriptor literal).
// Slot 2 of the secondary vtable: the same type-descriptor getter as the primary vtable's vfunc_3,
// reached through the CullingObjectNode/NodeTrait sub-object. Returns the class descriptor at
// 0x006a3800 and ignores `this`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNode14GetInheritanceEv
//
// Embedded asm: pointer-adjustor thunk whose whole body is a literal-pool load of the descriptor
// address, so no `this` arithmetic survives in source form.
//
// C++ shape: returns the static type descriptor; the sub-object offset is not used.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance11DrawEnvNode14GetInheritanceEv()
{
    ldr r0, =0x006a3800
    bx lr
}
}
