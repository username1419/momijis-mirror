// App::Tool::SlideScroll deleting destructor @ 0x002d34e4 (4-byte retail span,
// 0x002d34e4..0x002d34e8).
// Vtable slot 1: the class owns nothing, so the deleting destructor is only the
// operator delete tail call.
//
// Image symbol: _ZN3App4Tool11SlideScrollD0Ev
//
// Lane: asm. No C++ destructor spelling produces one instruction: `~SlideScroll()
// {}` emits the deleting and the complete variant plus a `_ZTV` reference, and
// neither has a scatter region of its own.
extern "C"
{
__asm void _ZN3App4Tool11SlideScrollD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
