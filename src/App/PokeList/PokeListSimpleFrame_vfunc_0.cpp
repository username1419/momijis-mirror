// App::PokeList::PokeListSimpleFrame::~PokeListSimpleFrame @ 0x002eb258 (4-byte
// retail span, 0x002eb258..0x002eb25c).
// Complete-object destructor at vtable slot 0x0: the class adds nothing to
// App::PokeList::PokeListBaseFrame, so the whole body is a tail branch into the
// base destructor at 0x002e9ca8.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrameD1Ev
//
// Lane: assembly. A C++ destructor body always stamps the fixed vptr of its own
// class and makes the definition a _ZTV<PokeListSimpleFrame> reference, and it
// emits the D0/D2 aliases next to the D1; only the 4-byte D1 has a scatter region
// (notes/asm_to_cpp.md). include/App/PokeList has no PokeListSimpleFrame header,
// so the destructor is spelled as the image symbol.

// C++: the destructor chains to App::PokeList::PokeListBaseFrame and nothing else.
extern "C"
{
__asm void _ZN3App8PokeList19PokeListSimpleFrameD1Ev()
{
    IMPORT _ZN3App8PokeList17PokeListBaseFrameD1Ev
    b _ZN3App8PokeList17PokeListBaseFrameD1Ev
}
}
