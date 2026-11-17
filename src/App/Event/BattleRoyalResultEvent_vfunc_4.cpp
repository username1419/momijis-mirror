// App::Event::BattleRoyalResultEvent::vfunc_4 @ 0x002dde2c (52-byte retail span,
// 0x002dde2c..0x002dde60).
// Slot 4 of the online result event: when the argument's +0x14 word still
// matches the process stored at +0x24 it does nothing and reports the event not
// finished; otherwise it closes the event through func_004bf090 and reports it
// finished.
//
// Image symbol: _ZN3App5Event22BattleRoyalResultEvent7vfunc_4Ev
//
// Lane: exact. The pin spells the slot's arity as none (`Ev`), but retail reads
// the argument object from r1, so the C-linkage definition below declares it in
// front of the pinned name. Re-pinning the slot to `...vfunc_4EPv`
// (replace_stub.py + gen_stubs.py, notes/asm_to_cpp.md) is the proper fix.
#include <App/Event/BattleRoyalResultEvent.h>

namespace
{
// The event object; +0x24 holds the process slot 4 polls.
struct BattleRoyalResultEventView
{
    u8 m_unk00[0x24]; // 0x00
    u32 dwUnk24;      // 0x24
};

// The argument the game manager passes to slot 4; +0x14 is the value compared
// against the event's process word.
struct EventArgView
{
    u8 m_unk00[0x14]; // 0x00
    u32 dwUnk14;      // 0x14
};
} // namespace

// Identity unknown: compares the two words and returns 0 when they match.
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk24);

// Identity unknown: closes the event and returns a status word.
extern "C" u32 func_004bf090(void* pEvent);

extern "C" bool _ZN3App5Event22BattleRoyalResultEvent7vfunc_4Ev(BattleRoyalResultEventView* pEvent, EventArgView* pArg)
{
    if (func_004b78e4(pArg->dwUnk14, pEvent->dwUnk24) == 0)
    {
        func_004bf090(pEvent);
        return true;
    }
    return false;
}
