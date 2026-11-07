// Sets the trade step flag at +0x12e4.
//
// Retail span 0x0047f3a0 (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

void NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_7()
{
    *(u8*)((u8*)this + 0x12e4) = 1;
}
