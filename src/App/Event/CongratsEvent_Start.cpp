// App::Event::CongratsEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db014..0x002db018 (4 bytes).
#include <App/Event/CongratsEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::CongratsEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
