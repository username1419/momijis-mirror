// NetEvent::BattleVideoCall::Event::~Event @ 0x00436678 (retail span
// 0x00436678..0x0043667c, 4 bytes).
//
// Complete-object destructor at vtable slot +0x0. The class adds no state of its
// own, so the body is a bare tail branch into GameSys::GameEvent::~GameEvent,
// which is the only destructor in the chain.
//
// Image symbol: _ZN8NetEvent15BattleVideoCall5EventD1Ev
//
// Lane: asm. Complete-object destructor: one `b _ZN7GameSys9GameEventD1Ev` with
// no frame, no vptr store and no adjust (the base sits at +0x00), and the class
// has no header (there is no include/NetEvent/BattleVideoCall/Event.h) to
// declare it in.
//
// C++ equivalent:
//   Event::~Event() {}   // +0x00 complete; the base destructor is the only call
extern "C"
{
__asm void _ZN8NetEvent15BattleVideoCall5EventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
