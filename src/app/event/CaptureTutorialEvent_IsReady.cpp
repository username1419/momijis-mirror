// app::event::CaptureTutorialEvent vtable slot 2: returns true.
//
// Retail span 0x0031ae88..0x0031ae90 (8 bytes).
#include <app/event/CaptureTutorialEvent.h>

bool app::event::CaptureTutorialEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
