// App::Event::TrainerPassEvent vtable slot 5: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dd728..0x002dd72c (4 bytes).
#include <App/Event/TrainerPassEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::TrainerPassEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
}
