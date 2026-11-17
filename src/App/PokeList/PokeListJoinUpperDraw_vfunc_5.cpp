// App::PokeList::PokeListJoinUpperDraw::~PokeListJoinUpperDraw @ 0x002eb9c4
// (retail span 0x002eb9c4..0x002eb9c8, 4 bytes, no literal pool).
//
// Complete-object destructor, vtable slot 0x14. The class adds nothing to
// app::ui::UIView, so the body is the branch into the base destructor at
// 0x002eeea4.
//
// Image symbol: _ZN3App8PokeList21PokeListJoinUpperDrawD1Ev
//
// Lane: asm. It is a destructor, its AREA is only the 4-byte tail branch, and
// the class has no header of its own, so the base destructor exists here only as
// an IMPORT under its retail spelling.
//
// C++ equivalent:
//   PokeListJoinUpperDraw::~PokeListJoinUpperDraw() {}   // ~UIView, 0x002eeea4
extern "C"
{
__asm void _ZN3App8PokeList21PokeListJoinUpperDrawD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
