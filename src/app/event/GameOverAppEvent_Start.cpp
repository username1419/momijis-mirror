// app::event::GameOverAppEvent::Start @ 0x0031a364 (retail span
// 0x0031a364..0x0031a368, 4 bytes).
//
// Event slot 3: the game-over event has no per-frame work, so the override is
// empty and the slot's body is a bare return.
//
// Image symbol: _ZN3app5event16GameOverAppEvent7StartEv
#include <app/event/GameOverAppEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace app
{
namespace event
{
    void GameOverAppEvent::Start(GameSys::AppInit_Unkown* pAppInit) {}
} // namespace event
} // namespace app
