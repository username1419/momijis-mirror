// gfl2::gfx::ctr::CTRDepthStencilStateObject::vfunc_9 @ 0x00351f2c (16-byte
// retail span, 0x00351f2c..0x00351f3c). Stores the value in r1 at the biased
// address +0x1c (write-back), then clears the word at +0x54 so the back end
// rebuilds its cached stencil state.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject7vfunc_9Ev
//
// Lane: asm. The body consumes r1 while the pin spells no parameters, and the
// base header's slot 9 (`vfunc_9(u32)`) would mangle `vfunc_9Ej`, so a member
// definition stops binding the :gdef: pin (repin-needed). The store to +0x1c
// also uses a pre-indexed write-back (`str r1,[r0,#28]!`), which C++ does not
// emit: the second store is at r0+0x38, the biased register.
//
// C++ equivalent:
//   void vfunc_9(u32 value)
//   {
//       dwUnk1c = value;     // +0x1c
//       dwStateIsDefault = 0; // +0x54
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject7vfunc_9Ev()
{
    str r1, [r0, #28]!
    mov r2, #0
    str r2, [r0, #56]
    bx lr
}
}
