// app::sort::StringMonsName::~StringMonsName @ 0x002ef648 (retail span
// 0x002ef648..0x002ef64c, 4 bytes).
// Complete-object destructor of a monster-name sort table: the class adds no
// member, so the whole body is the tail branch into the inherited
// app::sort::StringBinary destructor.
//
// Image symbol: _ZN3app4sort14StringMonsNameD1Ev
//
// Lane: asm. No header declares StringMonsName, and a C++ destructor emits the
// D0 and D1 halves from one definition plus a vptr store from _ZTV, so the
// 4-byte D1-only body cannot be written in C++.
//
// C++ equivalent:
//   virtual StringMonsName::~StringMonsName() : ~StringBinary() {}
extern "C"
{
__asm void _ZN3app4sort14StringMonsNameD1Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    b _ZN3app4sort12StringBinaryD1Ev
}
}
