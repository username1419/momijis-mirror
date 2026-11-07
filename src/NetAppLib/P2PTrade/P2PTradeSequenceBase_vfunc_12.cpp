// NetAppLib::P2PTrade::P2PTradeSequenceBase vfunc_12: sets the "data ready"
// flag at +0x12ef.
//
// Retail span 0x0047ed34 (16 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

void NetAppLib::P2PTrade::P2PTradeSequenceBase::vfunc_12()
{
    *(unsigned char*)((unsigned char*)this + 0x12ef) = 1;
}
