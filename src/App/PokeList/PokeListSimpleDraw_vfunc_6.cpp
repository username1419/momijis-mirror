// App::PokeList::PokeListSimpleDraw::~PokeListSimpleDraw @ 0x002eb044 (retail
// span 0x002eb044..0x002eb054, 16 bytes).
// The deleting destructor of the simple list: it runs the base list view's
// complete-object destructor and then frees the object.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDrawD0Ev
//
// Lane: destructor. `~PokeListSimpleDraw() {}` would emit the D0/D1/D2 trio -
// each with its own scatter pin - and, because the class is polymorphic, a
// `_ZTV` reference; the exact lane needs this single entry point.
extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDrawD0Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App8PokeList16PokeListBaseDrawD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
