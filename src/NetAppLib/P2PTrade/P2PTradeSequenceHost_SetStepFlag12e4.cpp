// Sets the trade step flag at +0x12e4.
//
// Retail span 0x0047f3a0 (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

void NetAppLib::P2PTrade::P2PTradeSequenceHost::SetStepFlag12e4()
{
    m_flag12e4 = 1;
}
