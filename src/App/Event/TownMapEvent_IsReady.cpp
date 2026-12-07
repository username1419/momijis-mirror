// App::Event::TownMapEvent vtable slot 2: returns true.
//
// Retail span 0x002da5c8..0x002da5d0 (8 bytes).
#include <App/Event/TownMapEvent.h>

bool App::Event::TownMapEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
