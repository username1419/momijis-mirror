// App::Event::PokeIslandEvent vtable slot 2: always reports the event as
// finished.
//
// Retail span 0x002dc060..0x002dc068 (8 bytes).
#include <App/Event/PokeIslandEvent.h>

bool App::Event::PokeIslandEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
