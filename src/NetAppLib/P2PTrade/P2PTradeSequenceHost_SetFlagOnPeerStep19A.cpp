// NetAppLib::P2PTrade::P2PTradeSequenceHost::SetFlagOnPeerStep19A @ 0x0047f2d4
// (retail span 0x0047f2d4..0x0047f2fc, 40 bytes).
//
// Sets the host "peer reached step 0x19" flag at +0x12fd.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost8SetFlagOnPeerStep19AEv
//
// Lane: cpp. Retail's shape is a getter call and one conditional byte store;
// the offset literal is armcc's encoding of 0x12fd.
#include <nn/types.h>
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

// Reads the current trade step from the state word at +0x12f8.
extern "C" u32 func_0047ed44(void* pThis);

void NetAppLib::P2PTrade::P2PTradeSequenceHost::SetFlagOnPeerStep19A()
{
    if (func_0047ed44(this) == 25)
    {
        m_flag12fd = 1;
    }
}
