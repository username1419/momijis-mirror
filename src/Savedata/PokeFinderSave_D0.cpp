// Savedata::PokeFinderSave::~PokeFinderSave @ 0x00450f0c (4-byte retail span,
// 0x00450f0c..0x00450f10).
// The deleting destructor of the Poké Finder save block: the payload is a plain
// byte array, so the object is released without any further work.
//
// Image symbol: _ZN8Savedata14PokeFinderSaveD0Ev
//
// Lane: asm, destructor pair. A C++ destructor definition emits D0 and D1 as a
// pair, and D1 is a separate pinned function (0x00450f10); the body is the bare
// tail branch into `operator delete` that only armcc's deleting destructor emits.
//
// C++ equivalent:
//   PokeFinderSave::~PokeFinderSave() {}   // followed by `operator delete(this)`
extern "C"
{
__asm void _ZN8Savedata14PokeFinderSaveD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
