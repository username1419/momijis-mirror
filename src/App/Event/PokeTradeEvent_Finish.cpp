// App::Event::PokeTradeEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dba2c..0x002dba30 (4 bytes).
#include <App/Event/PokeTradeEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::PokeTradeEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
