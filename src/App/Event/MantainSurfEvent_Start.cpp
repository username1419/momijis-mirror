// App::Event::MantainSurfEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dd598..0x002dd59c (4 bytes).
#include <App/Event/MantainSurfEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::MantainSurfEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
