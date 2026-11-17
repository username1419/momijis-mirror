// App::PokeList::PokeListWazaSodateyaDraw::~PokeListWazaSodateyaDraw @ 0x002ec208 (retail span
// 0x002ec208..0x002ec20c, 4 bytes), vtable slot 0x14.
// Complete-object destructor: no member needs tearing down, so the body is a single tail branch to
// App::PokeList::PokeListBaseDraw::~PokeListBaseDraw.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDrawD1Ev
//
// Embedded asm: the whole destructor is a `b` to the base destructor, and defining it in C++ would
// emit _ZTV App::PokeList::PokeListWazaSodateyaDraw, which retail keeps in the raw data tail.
//
// C++ shape: App::PokeList::PokeListWazaSodateyaDraw::~PokeListWazaSodateyaDraw() { }

extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDrawD1Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    b _ZN3App8PokeList16PokeListBaseDrawD1Ev
}
}
