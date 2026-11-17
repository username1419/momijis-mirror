// gfl2::renderingengine::renderer::MeshDrawTag::~MeshDrawTag (this-8 adjustor)
// @ 0x004d0ad4 (16-byte retail span, 0x004d0ad4..0x004d0ae4).
// Secondary (+0x8) vtable destructor entry of a draw tag: adjusts `this` back to
// the complete object and returns, since the class owns nothing to release.
//
// Image symbol: _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTagD1Ev
//
// Lane: asm. The adjustor thunk keeps the `mov r0,r0` interworking barrier between
// the frame setup and `sub r0,r0,#8` (notes/asm_to_cpp.md, "mov r0, r0 /
// fall-through bodies"); a compiler-generated thunk is a bare adjust and branch,
// and the symbol is the thunk, not a source name.
//
// C++ shape: (generated) D1_Thunk8() { return this - 8; }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTagD1Ev()
{
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
}
}
