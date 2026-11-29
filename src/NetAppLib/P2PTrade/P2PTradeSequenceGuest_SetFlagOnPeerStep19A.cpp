// NetAppLib::P2PTrade::P2PTradeSequenceGuest::SetFlagOnPeerStep19A @ 0x004806d8 (retail
// span 0x004806d8..0x00480700, 40 bytes).
// Slot +0x28: when the peer's trade sequence has reached step 0x19 the guest
// raises its own +0x12fe flag, which lets the guest-side state machine advance.
//
// Image symbol: _ZN9NetAppLib8P2PTrade21P2PTradeSequenceGuest8SetFlagOnPeerStep19AEv
//
// The flag at +0x12fe is past the last member
// include/NetAppLib/P2PTrade/P2PTradeSequenceBase.h names, so the class is
// restated here with the +0x12fe byte and an earlier virtual that keeps this
// definition off the key-function slot.
#include <nn/types.h>

namespace NetAppLib
{
namespace P2PTrade
{
    class P2PTradeSequenceGuest
    {
    public:
        virtual void vfunc_0();  // +0x0
        virtual void SetFlagOnPeerStep19A(); // +0x28

    private:
        u8 m_unk04[0x12fa]; // 0x04
        u8 m_flag12fe;      // 0x12fe  set when the peer reached step 0x19
    };

    // Unidentified step query (0x0047ed44); retail passes the sequence in r0.
    extern "C" u32 func_0047ed44(P2PTradeSequenceGuest* pSequence);

    void P2PTradeSequenceGuest::SetFlagOnPeerStep19A()
    {
        if (func_0047ed44(this) == 0x19)
        {
            m_flag12fe = 1;
        }
    }
} // namespace P2PTrade
} // namespace NetAppLib
