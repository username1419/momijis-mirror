// Sets the trade step flag at +0x12e4.
//
// Retail span 0x004807dc (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

void NetAppLib::P2PTrade::P2PTradeSequenceGuest::vfunc_7()
{
    m_flag12e4 = 1;
}
