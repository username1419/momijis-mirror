// gfl2::renderingengine::renderer::MeshDrawTag::Thunk_vfunc_2 @ 0x0033e0ec
// (8-byte retail span, 0x0033e0ec..0x0033e0f4).
//
// Slot 2 (+0x8) of the this+8 secondary vtable: subtracts the sub-object offset
// from the incoming `this` and falls through into MeshDrawTag::vfunc_2 at
// 0x0033e0f4, which is the next function in the image. The trailing `mov r0,r0`
// is the interworking padding retail leaves between the two.
//
// Image symbol: _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTag7vfunc_2Ev
//
// Lane: asm. A pointer-adjustor thunk with the `mov r0,r0` interworking pad;
// C++ emits neither the offset subtraction in this form nor the pad, and the
// target function follows immediately in the retail span.
//
// C++ equivalent:
//   void MeshDrawTag::vfunc_2()   // the this+8 thunk calls this with this-8
//   {
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine8renderer11MeshDrawTag7vfunc_2Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
