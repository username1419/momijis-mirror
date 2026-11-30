// GameSys::GameEvent vtable slot 0x18: returns true. Retail keeps one 8-byte copy
// of this trivial override, shared by every event class of the game
// (App::Event::*, Field::Event*, NetEvent::*, app::event::*, ...).
//
// Retail span 0x00407024..0x0040702c (8 bytes).
// Image symbol: _ZN7GameSys9GameEvent6VFunc6Ev
#include <GameSys/GameEvent.h>

bool GameSys::GameEvent::VFunc6()
{
    return true;
}
