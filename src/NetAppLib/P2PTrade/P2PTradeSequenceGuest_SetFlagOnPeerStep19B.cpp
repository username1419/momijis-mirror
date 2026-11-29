// NetAppLib::P2PTrade::P2PTradeSequenceGuest::SetFlagOnPeerStep19B @ 0x004807fc
// (retail span 0x004807fc..0x00480820, 36 bytes).
//
// Sets the guest "peer confirmed" flag at +0x1300 once the trade step reaches
// 0x19.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest8SetFlagOnPeerStep19BEv
//
// Lane: cpp. Retail's shape is a getter call and one conditional byte store,
// which armcc reproduces from the source below.
#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

// Reads the current trade step from the state word at +0x12f8.
extern "C" u32 func_0047ed44(void* pThis);

void NetAppLib::P2PTrade::P2PTradeSequenceGuest::SetFlagOnPeerStep19B()
{
    if (func_0047ed44(this) == 25)
    {
        m_flag1300 = 1;
    }
}
