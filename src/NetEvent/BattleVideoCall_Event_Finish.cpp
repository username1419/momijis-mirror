// NetEvent::BattleVideoCall::Event::Finish @ 0x00436554 (8-byte retail span,
// 0x00436554..0x0043655c).
// Tears the event down by silencing the sound engine: the call passes -1, the
// sound engine's "stop every stream" argument, so the battle video's audio does not
// leak into the next event.
//
// Image symbol: _ZN8NetEvent15BattleVideoCall5Event7FinishEv

#include <NetEvent/BattleVideoCall/Event.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Stops the sound engine's streams; -1 means all of them. Identity not recovered, so
// the stub keeps its address.
extern "C" void func_003bc170(s32 stream);

void NetEvent::BattleVideoCall::Event::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    func_003bc170(-1);
}
