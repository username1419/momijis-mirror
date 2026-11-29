// gfl2::renderingengine::scenegraph::resource::TextureResourceNode (thunk)
// @ 0x004d11b0 (retail span 0x004d11b0..0x004d11bc, 12 bytes).
// GetInheritance as reached through the +0x08 NodeTrait sub-vtable: it ignores
// `this` and returns the class' static Inheritance record, whose address is the
// word after the `bx lr`.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` name is a pointer-adjustor thunk, which C++ only gets
// as a compiler-generated companion of a normal definition placed in that class'
// section. The descriptor word also sits in the instruction stream after `bx lr`
// (Ghidra decodes it as `rsbeq r3, sl, r8, lsl #18`), which a C++ return moves to
// a separate literal pool.
//
// C++ equivalent:
//   Inheritance* TextureResourceNode::GetInheritance_Thunk() { return &mStaticInheritance; }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r8, lsl #18
}
}
