// gfl2::str::StrWin::vfunc_8 @ 0x0035d5f8 (retail span 0x0035d5f8..0x0035d600, 8 bytes).
//
// Vtable slot 8 returns the constant 0.
//
// Image symbol: _ZN4gfl23str6StrWin7vfunc_8Ev
//
// Lane: asm. The slot puts 0 in r0, while StrWin.h declares it `void vfunc_8(void)`: that signature gives
// the 4-byte `bx lr` body retail has for slot 0x2c, not this 8-byte span. Retyping the slot is a change to
// a virtual in a header this TU may only extend with a non-virtual declaration, so it stays as written;
// StrWin::vfunc_10 (0x0035d5f0) has the same shape and stays asm for the same reason.
//
// C++ equivalent:
//   u32 StrWin::vfunc_8()
//   {
//       return 0;
//   }
extern "C"
{
__asm void _ZN4gfl23str6StrWin7vfunc_8Ev()
{
    mov r0, #0
    bx lr
}
}
