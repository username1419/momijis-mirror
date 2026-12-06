// App::Event::TownMapEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002da5d0..0x002da5d4 (4 bytes).
#include <App/Event/TownMapEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::TownMapEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
