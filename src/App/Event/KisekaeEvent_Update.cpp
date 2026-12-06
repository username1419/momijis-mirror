// App::Event::KisekaeEvent::Update @ 0x002d9c90 (36-byte retail span,
// 0x002d9c90..0x002d9cb4).
// Vtable slot 4: reports whether the BaseProcess the event created at +0x18 is
// still the one the game manager hands in through the argument object's +0x14
// word. A match means the slot is taken, so the slot answers "finished" with 0.
//
// Image symbol: _ZN3App5Event12KisekaeEvent6UpdateEPv. The recorded pin spelled
// the slot's arity as none (the auto-generated `Ev` default); Ghidra's signature
// is Update(KisekaeEvent*, void*), the argument object the game manager passes.
#include <App/Event/KisekaeEvent.h>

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
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk18);

bool App::Event::KisekaeEvent::Update(void* pArg)
{
    return func_004b78e4(((EventArgView*)pArg)->dwUnk14, m_process18) == 0;
}
