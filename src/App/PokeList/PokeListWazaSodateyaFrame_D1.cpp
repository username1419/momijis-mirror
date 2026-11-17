// App::PokeList::PokeListWazaSodateyaFrame::~PokeListWazaSodateyaFrame @
// 0x002ec370 (retail span 0x002ec370..0x002ec374, 4 bytes, no literal pool).
//
// Complete-object destructor, vtable slot 0x0. The class adds nothing to
// App::PokeList::PokeListBaseFrame, so the body is the branch into the base
// destructor at 0x002e9ca8, which is itself empty in retail.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrameD1Ev
//
// Lane: asm. It is a destructor, its AREA is only the 4-byte tail branch, and
// the class has no header of its own, so the base destructor exists here only as
// an IMPORT under its retail spelling.
//
// C++ equivalent:
//   PokeListWazaSodateyaFrame::~PokeListWazaSodateyaFrame() {}   // ~PokeListBaseFrame, 0x002e9ca8
extern "C"
{
__asm void _ZN3App8PokeList25PokeListWazaSodateyaFrameD1Ev()
{
    IMPORT _ZN3App8PokeList17PokeListBaseFrameD1Ev
    b _ZN3App8PokeList17PokeListBaseFrameD1Ev
}
}
