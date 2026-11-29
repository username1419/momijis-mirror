// NetAppLib::P2PTrade::P2PTradeSequenceBase SetDataReady: sets the "data ready"
// flag at +0x12ef.
//
// Retail span 0x0047ed34 (16 bytes).

#include <NetAppLib/P2PTrade/P2PTradeSequenceBase.h>

void NetAppLib::P2PTrade::P2PTradeSequenceBase::SetDataReady()
{
    m_flag12ef = 1;
}
