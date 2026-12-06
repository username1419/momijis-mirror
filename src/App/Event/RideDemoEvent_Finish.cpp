// App::Event::RideDemoEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002db320..0x002db324 (4 bytes).
#include <App/Event/RideDemoEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::RideDemoEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
