// gfl2::fs::List deleting destructor @ 0x0034a2f8 (4-byte retail span,
// 0x0034a2f8..0x0034a2fc).
//
// Nothing to release: the body is a `b _ZdlPv` tail call.
//
// Image symbol: _ZN4gfl22fs4ListD0Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1/D2 group and a call
// through the PLT-like veneer, not this single tail branch.
//
// C++ equivalent:
//   List::~List() { }   // deleting form: operator delete(this);

extern "C"
{
__asm void _ZN4gfl22fs4ListD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
