// App::Event::CongratsEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db010..0x002db014 (4 bytes).
#include <App/Event/CongratsEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::CongratsEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
