// App::Event::MyAlbumEvent::~MyAlbumEvent @ 0x002d9edc (retail span
// 0x002d9edc..0x002d9ee0, 4 bytes).
// Complete-object destructor. The event owns nothing, so it is the base
// GameSys::GameEvent teardown and nothing else, reached as a tail call.
//
// Image symbol: _ZN3App5Event12MyAlbumEventD1Ev
//
// Lane: asm, destructor. A C++ `~MyAlbumEvent() {}` also emits the D0 and D2
// variants, which are separate pinned symbols each with its own scatter region
// (notes/asm_to_cpp.md, destructors).
#include <App/Event/MyAlbumEvent.h>

extern "C"
{
__asm void _ZN3App5Event12MyAlbumEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
