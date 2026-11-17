// App::PokeList::PokeListWazaSodateyaDraw::~PokeListWazaSodateyaDraw @
// 0x002ec1f8 (16-byte retail span, 0x002ec1f8..0x002ec208), vtable slot 0x18.
// Deleting destructor: runs the PokeListBaseDraw destructor and passes the object
// to operator delete.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDrawD0Ev
//
// Lane: asm-dtor. One C++ destructor definition emits the D1/D2 pair plus this
// D0 and _ZTV App::PokeList::PokeListWazaSodateyaDraw, three symbols the image
// does not carry here; the span is exactly the base-destructor call and the
// delete tail.
//
// C++ shape: `~PokeListWazaSodateyaDraw() { }  // then operator delete(this)`
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDrawD0Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App8PokeList16PokeListBaseDrawD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
