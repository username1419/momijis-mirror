// gfl2::renderingengine::renderer::MeshDrawTag::~MeshDrawTag @ 0x0033e6f4
// (20-byte retail span, 0x0033e6f4..0x0033e708).
// Complete-object destructor of a draw tag: the class owns nothing, so retail
// keeps only the `this + 8` adjustment of the sub-object and its reverse, with no
// vptr store and no member release.
//
// Image symbol: _ZN4gfl215renderingengine8renderer11MeshDrawTagD1Ev
//
// Lane: asm. The body is the interworking frame plus the `mov r0,r0` barrier
// between `add r0,r0,#8` and `sub r0,r0,#8` (notes/asm_to_cpp.md, "mov r0, r0 /
// fall-through bodies"); armcc never emits that padding, and a C++ destructor
// would store the vptr and emit D0/D1/D2 as a group.
//
// C++ equivalent:
//   MeshDrawTag::~MeshDrawTag() {}
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer11MeshDrawTagD1Ev()
{
    add r0, r0, #8
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
}
}
