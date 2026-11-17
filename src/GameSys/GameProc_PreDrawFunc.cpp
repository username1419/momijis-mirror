// GameSys::GameProc vtable slot 0x10: default pre-draw hook, a no-op that
// leaves r0 (`this`) untouched.
//
// Retail span 0x004064bc..0x004064c0 (4 bytes).
#include <GameSys/GameProc.h>

void* GameSys::GameProc::PreDrawFunc(void*)
{
    return this;
}
