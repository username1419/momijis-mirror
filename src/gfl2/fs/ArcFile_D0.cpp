// gfl2::fs::ArcFile deleting destructor @ 0x0034b1d0 (16-byte retail span,
// 0x0034b1d0..0x0034b1e0).
//
// Runs the complete-object destructor, then frees the object through _ZdlPv.
//
// Image symbol: _ZN4gfl22fs7ArcFileD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group together,
// while retail pins this deleting form at its own address.
//
// C++ equivalent:
//   ArcFile::~ArcFile() { }   // deleting form: ~ArcFile(); operator delete(this);

extern "C"
{
__asm void _ZN4gfl22fs7ArcFileD0Ev()
{
    IMPORT _ZN4gfl22fs7ArcFileD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl22fs7ArcFileD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
