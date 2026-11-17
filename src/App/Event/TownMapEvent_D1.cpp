// App::Event::TownMapEvent::~TownMapEvent @ 0x002da6c4 (4-byte retail span,
// 0x002da6c4..0x002da6c8; vtable slot 0).
// The class owns no members, so the whole body is a tail branch into the base
// `GameSys::GameEvent::~GameEvent`.
//
// Image symbol: _ZN3App5Event12TownMapEventD1Ev
//
// C++ equivalent: `~TownMapEvent() {}` - the compiler adds the base call.
//
// Lane: asm. Retail spells the base call as a bare `b` with no frame and no
// vptr store, where an out-of-line destructor emits `bl` plus an epilogue; the
// class header declares this destructor as the first virtual, so a C++
// definition would also place the deleting sibling 0x002da6b4 and a
// _ZTVN3App5Event12TownMapEventE reference, neither with a scatter region.
#include <App/Event/TownMapEvent.h>

extern "C"
{
__asm void _ZN3App5Event12TownMapEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
