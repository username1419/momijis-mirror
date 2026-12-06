// App::Event::TrainerPassEvent vtable slot 3: empty body (retail keeps a bare `bx lr`).
//
// Retail span 0x002dd72c..0x002dd730 (4 bytes).
#include <App/Event/TrainerPassEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

void App::Event::TrainerPassEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
}
