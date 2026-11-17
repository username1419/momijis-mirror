// app::event::GameOverAppEvent::vfunc_3 @ 0x0031a364 (retail span
// 0x0031a364..0x0031a368, 4 bytes).
//
// Event slot 3: the game-over event has no per-frame work, so the override is
// empty and the slot's body is a bare return.
//
// Image symbol: _ZN3app5event16GameOverAppEvent7vfunc_3Ev
#include <app/event/GameOverAppEvent.h>

namespace app
{
namespace event
{
    void GameOverAppEvent::vfunc_3(void) {}
} // namespace event
} // namespace app
