// app::tool::ScrollBar::~ScrollBar (deleting) @ 0x0030cfd8 (retail span
// 0x0030cfd8..0x0030cfdc, 4 bytes).
// Deleting destructor of the scroll bar: it owns nothing, so the whole body is
// the tail branch into operator delete.
//
// Image symbol: _ZN3app4tool9ScrollBarD0Ev
//
// Lane: asm. A C++ destructor definition emits the D0 and D1 halves together
// and stores the vptr from _ZTV<ScrollBar>, and this slot is the class's first
// declared virtual (key function), so the 4-byte D0-only body stays asm.
//
// C++ equivalent:
//   ScrollBar::~ScrollBar() { }
extern "C"
{
__asm void _ZN3app4tool9ScrollBarD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
