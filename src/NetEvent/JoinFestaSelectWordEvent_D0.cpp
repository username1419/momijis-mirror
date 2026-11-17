// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent
// ~JoinFestaSelectWordEvent (complete object) @ 0x00438988 (4-byte retail span,
// 0x00438988..0x0043898c).
// Vtable slot 0x0: the word-selection event owns nothing past the GameSys event
// base, so the destructor is a tail branch to GameEvent's destructor.
//
// Image symbol: _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEventD1Ev
//
// Lane: asm. A C++ `~JoinFestaSelectWordEvent() {}` also emits the deleting
// destructor D0, while retail keeps the two slots in separate 4- and
// 16-byte regions, so only the bare tail branch fills this span.
//
// C++ equivalent:
//   NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent
//   ::~JoinFestaSelectWordEvent()   // +0x00
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
