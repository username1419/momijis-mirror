// Savedata::BattleInstSave slot +0x08 (vfunc_2): returns the payload pointer (this + 4)
//
// Retail span 0x00450a78 (8 bytes).
#include <nn/types.h>
#include <Savedata/BattleInstSave.h>

void* Savedata::BattleInstSave::vfunc_2()
{
    return (u8*)this + 4;
}
