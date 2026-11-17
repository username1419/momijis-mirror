// App::PokeList::PokeListSimpleDraw::~PokeListSimpleDraw @ 0x002eb054 (4-byte
// retail span, 0x002eb054..0x002eb058).
//
// Complete destructor: branches to the base
// App::PokeList::PokeListBaseDraw::~PokeListBaseDraw and does nothing of its own.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDrawD1Ev
//
// Lane: asm. The `D1` group pin: a C++ destructor definition also emits `D0`
// and `D2`, and the destructor is the class key function, whose vtable retail
// keeps in the raw data tail.
//
// C++ equivalent:
//   PokeListSimpleDraw::~PokeListSimpleDraw() {}   // base destructor only

extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDrawD1Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    b _ZN3App8PokeList16PokeListBaseDrawD1Ev
}
}
