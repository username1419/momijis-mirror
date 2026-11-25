// app::tool::InfoWindowBookType::vfunc_22 @ 0x004a9238 (12-byte retail span,
// 0x004a9238..0x004a9244).
//
// Window slot +0x58: the signed byte at +0x6d sign-extended into r0.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8GetUnk6dEv
//
// Lane: asm. The body opens with a `mov r0, r0` interworking barrier before the
// `ldrsb`, which C++ cannot emit. The inherited declaration is also void while
// retail leaves the value in r0.
//
// C++ equivalent:
//   s8 app::tool::InfoWindowBookType::vfunc_22()
//   {
//       return m_bUnk6d;                         // +0x6d
//   }

extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType8GetUnk6dEv()
{
    mov r0, r0
    ldrsb r0, [r0, #109]
    bx lr
}
}
