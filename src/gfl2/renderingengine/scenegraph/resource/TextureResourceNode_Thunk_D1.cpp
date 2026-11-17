// gfl2::renderingengine::scenegraph::resource::TextureResourceNode (thunk)
// @ 0x004d055c (retail span 0x004d055c..0x004d0564, 8 bytes).
// The +0x08 NodeTrait sub-vtable's entry for the complete-object destructor: it
// subtracts the trait offset from `this` and jumps to the primary destructor at
// 0x004d04d4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
//
// Lane: asm. The `_ZThn8_` name is a pointer-adjustor thunk, which armcc only
// emits as a compiler-generated companion of a normal definition and places in
// that class' section; retail's i, the `sub r0, r0, #8` plus a tail branch into
// another pinned function, is exactly the thunk body C++ never writes.
//
// C++ equivalent:
//   TextureResourceNode::~TextureResourceNode()  // as the +8 sub-object dtor
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8resource19TextureResourceNodeD1Ev
}
}
