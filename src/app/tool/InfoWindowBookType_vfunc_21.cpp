// app::tool::InfoWindowBookType::vfunc_21 @ 0x002f5b70 (retail span
// 0x002f5b70..0x002f5b74, 4 bytes).
// Book-window slot 0x54: retail leaves the inherited InfoWindowBase body here,
// so the slot is an empty override that the next function follows directly.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_21Ev
//
// Lane: asm. The 4-byte body is the ARM interworking pad `mov r0,r0`
// (0xe1a00000); an empty C++ body compiles to `bx lr`. No header declares
// InfoWindowBookType either, so the slot has no C++ member to override.
//
// C++ equivalent:
//   virtual void InfoWindowBookType::vfunc_21() { }
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_21Ev()
{
    mov r0, r0
}
}
