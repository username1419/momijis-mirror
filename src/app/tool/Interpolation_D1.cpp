// app::tool::Interpolation complete-object destructor @ 0x002f5858 (4-byte
// retail span, 0x002f5858..0x002f585c).
//
// Nothing to release: the body is a bare return. Vtable slot 0.
//
// Image symbol: _ZN3app4tool13InterpolationD1Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1/D2 group at one address,
// while retail pins this complete-object form on its own.
//
// C++ equivalent:
//   app::tool::Interpolation::~Interpolation() { }

extern "C"
{
__asm void _ZN3app4tool13InterpolationD1Ev()
{
    bx lr
}
}
