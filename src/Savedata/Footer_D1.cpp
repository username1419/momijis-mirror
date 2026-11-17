// Savedata::Footer::~Footer @ 0x00457a3c (4-byte retail span,
// 0x00457a3c..0x00457a40).
//
// Complete destructor: the payload is plain data, so the body is a bare return.
//
// Image symbol: _ZN8Savedata6FooterD1Ev
//
// Lane: asm. The destructor is the first virtual declared in the class, so it is
// the key function and a C++ definition would emit _ZTVFooter; only the D1 group is
// pinned here, while C++ also emits the D0 group from the same spelling.
//
// C++ equivalent:
//   Footer::~Footer() {}
extern "C"
{
__asm void _ZN8Savedata6FooterD1Ev()
{
    bx lr
}
}
