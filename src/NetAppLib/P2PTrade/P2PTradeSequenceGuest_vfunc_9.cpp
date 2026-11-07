// Sets the trade step flag at +0x12e7.
//
// Retail span 0x00480700 (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

void NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_9()
{
    *(u8*)((u8*)this + 0x12e7) = 1;
}
