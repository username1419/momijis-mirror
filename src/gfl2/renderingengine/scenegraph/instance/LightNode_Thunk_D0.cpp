// gfl2::renderingengine::scenegraph::instance::LightNode::~LightNode @
// 0x004d00d0 (retail span 0x004d00d0..0x004d00fc, 44 bytes).
//
// Deleting destructor reached through the this+8 non-virtual thunk, so r0
// arrives on the secondary sub-object. The body rewinds to the NodeName member
// at +0xb4 of the primary object, tears that member down through
// _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc (0x0032dbb8, the
// name-clearing slot every node in this tree imports), destroys the
// CullingObjectNode base and then frees the object through the owner at +0x4,
// slot 0x10.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev
//
// Lane: asm. The `_ZThn8_` symbol is a compiler-emitted non-virtual thunk: the
// entry point exists only because two vtables disagree about where the object
// starts, and its body carries the adjustor arithmetic (`add r0,r0,#172` before
// the member teardown, `sub r0,r0,#180` after it) that C++ writes for itself.
// Nothing in the file can be expressed as a C++ definition of that spelling.
//
// C++ equivalent:
//   void LightNode::DeleteThunk()          // this = (u8*)this - 8
//   {
//       m_nodeName.~NodeName();            // +0xb4 of the primary object
//       CullingObjectNode::~CullingObjectNode();
//       m_unk04->vfunc_4(this);            // owner at +0x4, slot 0x10 frees
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance9LightNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    add r0, r0, #172
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #180
    bl _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
