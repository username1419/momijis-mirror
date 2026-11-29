// NetAppLib::P2PTrade::P2PTradeSequenceGuest::ClearStepFlags @ 0x00480fc0 (60-byte
// retail span, 0x00480fc0..0x00480ffc).
//
// Clears the guest's nine per-step flags at +0x12f9..+0x1301 after the base
// sequence has cleared its own; the caller runs it when a trade attempt is
// abandoned.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest8ClearStepFlagsEv

#include <NetAppLib/P2PTrade/P2PTradeSequenceGuest.h>

namespace NetAppLib
{
namespace P2PTrade
{
    void P2PTradeSequenceGuest::ClearStepFlags()
    {
        P2PTradeSequenceBase::ClearStepFlags();
        m_flag12f9 = 0;
        m_flag12fa = 0;
        m_flag12fb = 0;
        m_flag12fc = 0;
        m_flag12fd = 0;
        m_flag12fe = 0;
        m_flag12ff = 0;
        m_flag1300 = 0;
        m_flag1301 = 0;
    }

} // namespace P2PTrade
} // namespace NetAppLib
