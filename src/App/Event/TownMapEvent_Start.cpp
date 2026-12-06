// App::Event::TownMapEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002da5d4..0x002da5d8 (4 bytes).
#include <App/Event/TownMapEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::TownMapEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
