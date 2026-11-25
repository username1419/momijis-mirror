// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::vfunc_2,
// +0x8 sub-vtable @ 0x004d11c8 (12-byte retail span, 0x004d11c8..0x004d11d4).
//
// Hands back the class tag of a material node: the address of the static
// Inheritance record held in the literal pool at +0x8. The body ignores `this`,
// so it is the NodeTrait table's copy of the GetInheritance slot, reached
// through the +0x8 sub-object. The pool word decodes as `rsbeq` when read as an
// instruction.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNode14GetInheritanceEv
//
// Lane: asm. The symbol is the compiler's non-virtual adjustor thunk, which only
// armcc's thunk emitter creates; the body it would forward to takes no `this`
// adjustment because the answer is a constant.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource20MaterialResourceNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    rsbeq r3, sl, r0, lsr #18
}
}
