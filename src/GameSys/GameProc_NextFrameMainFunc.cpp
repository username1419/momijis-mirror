// GameSys::GameProc vtable slot 0x20: default next-frame hook, returns false.
//
// Retail span 0x004064d0..0x004064d8 (8 bytes).
#include <GameSys/GameProc.h>

bool GameSys::GameProc::NextFrameMainFunc(void* pManager)
{
    return false;
}
