// NetEvent::BattleVideoCall::Event::IsReady @ 0x0043654c (retail span
// 0x0043654c..0x00436554, 8 bytes).
//
// vtable slot +0x8, the pure virtual GameSys::GameEvent::IsReady every event
// subclass has to supply. This one answers with a constant true and reads no
// state.
//
// Image symbol: _ZN8NetEvent15BattleVideoCall5Event7IsReadyEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. `mov r0, #1` / `bx lr` is exactly the leaf a `return true;`
// produces, so the bytes are not the blocker: the class has no header (no
// include/NetEvent/BattleVideoCall/Event.h), which leaves no declaration for the
// override to be defined against. GameEvent.h models the slot as
// `void IsReady()`, while retail leaves 1 in r0.
//
// C++ equivalent:
//   bool Event::IsReady(GameSys::AppInit_Unkown* pAppInit)   // +0x08
//   {
//       return true;
//   }
extern "C"
{
__asm void _ZN8NetEvent15BattleVideoCall5Event7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
