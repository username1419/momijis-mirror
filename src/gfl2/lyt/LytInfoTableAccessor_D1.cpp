// gfl2::lyt::LytInfoTableAccessor::~LytInfoTableAccessor (complete-object form) @
// 0x00359220 (retail span 0x00359220..0x00359224, 4 bytes).
//
// Empty destructor: nothing is released and no vptr is stored, so retail keeps a
// single `bx lr`.
//
// Image symbol: _ZN4gfl23lyt20LytInfoTableAccessorD1Ev
//
// Lane: asm. Destructor lane: the body is a bare `bx lr` with no vptr store, and
// include/gfl2/lyt carries no LytInfoTableAccessor declaration, so there is no class
// header to hold the destructor this TU would define.
//
// C++ equivalent:
//   LytInfoTableAccessor::~LytInfoTableAccessor() {}
extern "C"
{
__asm void _ZN4gfl23lyt20LytInfoTableAccessorD1Ev()
{
    bx lr
}
}
