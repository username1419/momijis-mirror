// App::Event::MantainSurfEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dd594..0x002dd598 (4 bytes).
#include <App/Event/MantainSurfEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::MantainSurfEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
