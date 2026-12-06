// App::Event::PokeParureEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dcb2c..0x002dcb30 (4 bytes).
#include <App/Event/PokeParureEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::PokeParureEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
