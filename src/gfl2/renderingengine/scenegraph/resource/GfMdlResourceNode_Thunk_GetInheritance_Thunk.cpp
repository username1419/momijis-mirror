// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode (thunk)
// @ 0x004d1174 (retail span 0x004d1174..0x004d1180, 12 bytes).
// GetInheritance as reached through the +0x08 NodeTrait sub-vtable: it ignores
// `this` and returns the class' static Inheritance record at 0x006a38cc, which
// every framework cast on a model node compares against.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` name is a pointer-adjustor thunk, which C++ only gets
// as a compiler-generated companion of a normal definition placed in that
// class' section. The body also returns a fixed data-tail address from the pool
// word at 0x004d1180, not an object field.
//
// C++ equivalent:
//   Inheritance* GfMdlResourceNode::GetInheritance_Thunk() { return (Inheritance*)0x006a38cc; }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource17GfMdlResourceNode14GetInheritanceEv()
{
    ldr r0, [pc, #0]
    bx lr
    DCD 0x006a38cc
}
}
