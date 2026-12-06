// App::Event::PokeParureEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dcb30..0x002dcb34 (4 bytes).
#include <App/Event/PokeParureEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::PokeParureEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
