// Returns the payload pointer (this + 4).
//
// Retail span 0x004587f0 (8 bytes).
#include <nn/types.h>
#include <Savedata/MyItem.h>

void* Savedata::MyItem::vfunc_2()
{
    return (u8*)this + 4;
}
