// GameSys::GameProc vtable slot 0x24: default event-check hook, a no-op that
// leaves r0 (`this`) untouched.
//
// Retail span 0x004064c0..0x004064c4 (4 bytes).
#include <GameSys/GameProc.h>

void* GameSys::GameProc::EventCheckFunc(void*)
{
    return this;
}
