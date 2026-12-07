// App::Event::TrainerPassEvent vtable slot 2: returns true.
//
// Retail span 0x002dd720..0x002dd728 (8 bytes).
#include <App/Event/TrainerPassEvent.h>

bool App::Event::TrainerPassEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
