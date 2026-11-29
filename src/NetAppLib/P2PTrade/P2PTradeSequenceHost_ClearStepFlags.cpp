// NetAppLib::P2PTrade::P2PTradeSequenceHost::ClearStepFlags @ 0x0047fc10 (52-byte
// retail span, 0x0047fc10..0x0047fc44, all code).
//
// Resets the sequence: the base slot clears the shared handshake flags, then the
// host clears its own per-step flags at +0x12f9..+0x1300. The base call is a
// direct call in retail, not a virtual dispatch.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost8ClearStepFlagsEv
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

namespace NetAppLib
{
namespace P2PTrade
{
    void P2PTradeSequenceHost::ClearStepFlags()
    {
        P2PTradeSequenceBase::ClearStepFlags();

        m_flag12f9 = 0;
        m_flag12fa = 0;
        m_flag12fb = 0;
        m_flag12fd = 0;
        m_flag12fe = 0;
        m_flag12ff = 0;
        m_flag1300 = 0;
    }
} // namespace P2PTrade
} // namespace NetAppLib
