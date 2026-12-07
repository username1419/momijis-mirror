// NetEvent::BattleVideoPlayer::Event::IsReady @ 0x00437344 (8-byte retail span,
// 0x00437344..0x0043734c).
// The replay event reports itself as always ready: the frame driver at slot +0x10
// decides on its own when the recording is over, so the event queue never waits
// on this slot.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5Event7IsReadyEPN7GameSys14AppInit_UnkownE

#include <NetEvent/BattleVideoPlayer/Event.h>

bool NetEvent::BattleVideoPlayer::Event::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
