// Savedata::BattleFesSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x0044fe00 (8 bytes).
#include <nn/types.h>
#include <Savedata/BattleFesSave.h>

void* Savedata::BattleFesSave::vfunc_2()
{
    return (u8*)this + 4;
}
