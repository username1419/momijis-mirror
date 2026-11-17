// NetEvent::GameSync::GameSyncEvent::~GameSyncEvent @ 0x0043cc38 (retail span
// 0x0043cc38..0x0043cc3c, 4 bytes).
//
// Complete-object destructor at vtable slot +0x0. GameSyncEvent owns nothing of
// its own, so the body is a bare tail branch into NetEventBase::~NetEventBase,
// whose chain reaches GameSys::GameEvent. The file name says D0 while the pinned
// symbol at this address is the D1 destructor, and the pinned symbol is what the
// TU must be named after.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEventD1Ev
//
// Lane: asm. Complete-object destructor: a single `b _ZN8NetEvent12NetEventBaseD1Ev`
// with no frame, no vptr store and no adjust, and the class has no header to
// declare it in.
//
// C++ equivalent:
//   GameSyncEvent::~GameSyncEvent() {}   // +0x00 complete; base destructor only
extern "C"
{
__asm void _ZN8NetEvent8GameSync13GameSyncEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
