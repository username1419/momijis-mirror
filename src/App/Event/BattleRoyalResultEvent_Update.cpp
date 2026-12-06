// App::Event::BattleRoyalResultEvent::Update @ 0x002dde2c (52-byte retail span,
// 0x002dde2c..0x002dde60).
// Slot 4 of the online result event: when the argument's +0x14 word still
// matches the process stored at +0x24 it does nothing and reports the event not
// finished; otherwise it closes the event through func_004bf090 and reports it
// finished.
//
// Image symbol: _ZN3App5Event22BattleRoyalResultEvent6UpdateEPv. The recorded
// pin spelled the slot's arity as none (the auto-generated `Ev` default);
// Ghidra's signature is Update(BattleRoyalResultEvent*, void*).
#include <App/Event/BattleRoyalResultEvent.h>

namespace
{
// The argument the game manager passes to slot 4; +0x14 is the value compared
// against the event's process word.
struct EventArgView
{
    u8 m_unk00[0x14]; // 0x00..0x13
    u32 dwUnk14;      // 0x14
};
} // namespace

// Identity unknown: compares the two words and returns 0 when they match.
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk24);

// Identity unknown: closes the event and returns a status word.
extern "C" u32 func_004bf090(void* pEvent);

bool App::Event::BattleRoyalResultEvent::Update(void* pArg)
{
    if (func_004b78e4(((EventArgView*)pArg)->dwUnk14, m_process24) == 0)
    {
        func_004bf090(this);
        return true;
    }
    return false;
}
