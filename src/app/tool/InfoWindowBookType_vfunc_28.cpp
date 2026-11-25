// app::tool::InfoWindowBookType::vfunc_28 @ 0x004aa384 (8-byte retail span,
// 0x004aa384..0x004aa38c).
//
// Window slot +0x70: answers true, unconditionally.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType12ReturnTrue28Ev
//
// Lane: asm. app::tool::InfoWindowBase declares this slot returning void, so a
// `bool` override cannot be written; retail leaves the constant 1 in r0.
//
// C++ equivalent:
//   bool app::tool::InfoWindowBookType::vfunc_28()
//   {
//       return true;
//   }

extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType12ReturnTrue28Ev()
{
    mov r0, #1
    bx lr
}
}
