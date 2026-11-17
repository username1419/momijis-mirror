// gfl2::Effect::Config::~Config @ 0x00366718 (4-byte retail span,
// 0x00366718..0x0036671c).
//
// Complete-object destructor: an empty body, because the configuration block
// only holds plain values.
//
// Image symbol: _ZN4gfl26Effect6ConfigD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the complete-object form alone at this address.
//
// C++ equivalent:
//   Config::~Config() {}

extern "C"
{
__asm void _ZN4gfl26Effect6ConfigD1Ev()
{
    bx lr
}
}
