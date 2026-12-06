// App::Event::RideDemoEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db324..0x002db328 (4 bytes).
#include <App/Event/RideDemoEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::RideDemoEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
