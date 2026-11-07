// Sets the trade step flag at +0x12e2.
//
// Retail span 0x004807ec (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

void NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_5()
{
    *(u8*)((u8*)this + 0x12e2) = 1;
}
