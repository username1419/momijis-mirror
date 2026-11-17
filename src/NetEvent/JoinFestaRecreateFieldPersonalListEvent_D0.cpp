// NetEvent::JoinFestaRecreateFieldPersonalListEvent::~JoinFestaRecreateFieldPersonalListEvent
// @ 0x0043abe0 (retail span 0x0043abe0..0x0043abe4, 4 bytes).
//
// Complete-object destructor at vtable slot +0x0: the base is GameSys::GameEvent
// rather than NetEventBase in this class, so the body is a bare tail branch into
// GameSys::GameEvent::~GameEvent. The file name says D0 while the pinned symbol at
// this address is the D1 destructor.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEventD1Ev
//
// Lane: asm. Complete-object destructor: a single `b _ZN7GameSys9GameEventD1Ev`
// with no frame, no vptr store and no adjust, and the class has no header to
// declare it in.
//
// C++ equivalent:
//   JoinFestaRecreateFieldPersonalListEvent::~JoinFestaRecreateFieldPersonalListEvent() {}   // +0x00
extern "C"
{
__asm void _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
