// Sets the trade step flag at +0x12e2.
//
// Retail span 0x004807ec (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

void NetAppLib::P2PTrade::P2PTradeSequenceGuest::SetStepFlag12e2()
{
    m_flag12e2 = 1;
}
