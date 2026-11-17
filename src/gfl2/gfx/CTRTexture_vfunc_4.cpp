// gfl2::gfx::ctr::CTRTexture::vfunc_4 @ 0x00350104 (retail span
// 0x00350104..0x00350108, 4 bytes).
//
// Empty override: the slot is in the CTRTexture vtable so a caller can dispatch
// it, and nothing happens. The whole body is the return.
//
// Image symbol: _ZN4gfl23gfx3ctr10CTRTexture7vfunc_4Ev
//
// Lane: asm. The class has no header of its own; include/gfl2/gfx/ctr/initgm42.h
// keeps a placeholder record for CTRTexture that other TUs share, so a C++
// definition would need a class modelling the vtable retail keeps in the raw
// data tail, and the pinned symbol spells no parameters as well.
//
// C++ equivalent:
//   void CTRTexture::vfunc_4()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRTexture7vfunc_4Ev()
{
    bx lr
}
}
