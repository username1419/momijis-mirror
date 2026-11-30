// GameSys::GameProc vtable slot 0x1c (also used by App::PokeList::Proc): returns
// true. Retail keeps a single 8-byte copy of this trivial override, shared by
// every subclass that does not re-implement it.
//
// Retail span 0x004bf5e8..0x004bf5f0 (8 bytes).
// Image symbol: _ZN7GameSys8GameProc7vfunc_7Ev
#include <GameSys/GameProc.h>

bool GameSys::GameProc::vfunc_7()
{
    return true;
}
