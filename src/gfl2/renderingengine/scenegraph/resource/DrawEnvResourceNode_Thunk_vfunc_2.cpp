// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::GetInheritance,
// +0x8 sub-vtable @ 0x004d1198 (12-byte retail span, 0x004d1198..0x004d11a4).
//
// Hands back the class tag of a draw-environment node: the address of the static
// Inheritance record at 0x006a38f0, held in the literal pool. The body ignores
// `this` entirely, so it is the NodeTrait table's copy of the GetInheritance
// slot, reached through the +0x8 sub-object.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNode14GetInheritanceEv
//
// Lane: asm. The symbol is the compiler's non-virtual adjustor thunk, which only
// armcc's thunk emitter creates; the body it would forward to takes no `this`
// adjustment because the answer is a constant.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a38f0
}
}
