// App::PokeList::PokeListJoinUpperDraw::~PokeListJoinUpperDraw @ 0x002eb9b4
// (retail span 0x002eb9b4..0x002eb9c4, 16 bytes, no literal pool).
//
// Deleting destructor, vtable slot 0x18. It runs the inherited
// app::ui::UIView destructor (0x002eeea4) and then tails into operator delete;
// the class republishes no vptr of its own.
//
// Image symbol: _ZN3App8PokeList21PokeListJoinUpperDrawD0Ev
//
// Lane: asm. It is a destructor, and both callees are the imported retail
// spellings of the base destructor and operator delete; the class has no header
// to declare its own destructor in.
//
// C++ equivalent:
//   PokeListJoinUpperDraw::~PokeListJoinUpperDraw()      // deleting variant, slot 0x18
//   {
//       ~UIView();                                       // 0x002eeea4
//       operator delete(this);                           // _ZdlPv
//   }
extern "C"
{
__asm void _ZN3App8PokeList21PokeListJoinUpperDrawD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
