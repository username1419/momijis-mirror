// Sets the trade step flag at +0x12e7.
//
// Retail span 0x0047f2fc (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

void NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_9()
{
    *(u8*)((u8*)this + 0x12e7) = 1;
}
