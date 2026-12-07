// app::event::ZukanRegisterEvent vtable slot 2: returns true.
//
// Retail span 0x0031a998..0x0031a9a0 (8 bytes).
#include <app/event/ZukanRegisterEvent.h>

bool app::event::ZukanRegisterEvent::IsReady(GameSys::AppInit_Unkown* pAppInit)
{
    return true;
}
