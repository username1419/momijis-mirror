// Sets the trade step flag at +0x12e2.
//
// Retail span 0x0047f3b0 (16 bytes).

#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

void NetAppLib::P2PTrade::P2PTradeSequenceHost::SetStepFlag12e2()
{
    m_flag12e2 = 1;
}
