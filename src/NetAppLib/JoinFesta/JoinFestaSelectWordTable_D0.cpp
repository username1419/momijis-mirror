// NetAppLib::JoinFesta::JoinFestaSelectWordTable::~JoinFestaSelectWordTable @ 0x0048c02c
// (retail span 0x0048c02c..0x0048c030, 4 bytes).
// Deleting destructor of an otherwise trivial object: the whole body tail-calls
// the global operator delete with the object still in r0.
//
// Image symbol: _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD0Ev
//
// Lane: asm. A deleting destructor cannot be written as C++: `~JoinFestaSelectWordTable()`
// emits D0/D1/D2 together and wraps the free in a call/return pair instead of the
// single `b _ZdlPv` that fills this 4-byte span, and `_ZdlPv` must not be named
// from C++ (notes/source_style.md §6, "Compiler-runtime helpers are emitted, not
// called").
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
