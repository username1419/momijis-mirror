// Savedata::Situation slot +0x8: payload pointer (this + 4).
//
// Retail span 0x0045c014 (8 bytes).
#include <nn/types.h>
#include <Savedata/Situation.h>

void* Savedata::Situation::vfunc_2()
{
    return (u8*)this + 4;
}
