// App::Event::SuperTrainingEvent::Update @ 0x002ddcc0 (36-byte retail span,
// 0x002ddcc0..0x002ddce4).
// Slot 4 of the event: reports the event finished once the process it created at
// +0x1c is no longer the one the game manager passes in through the argument
// object's +0x14 word.
//
// Image symbol: _ZN3App5Event18SuperTrainingEvent6UpdateEPv. The recorded pin
// spelled the slot's arity as none (the auto-generated `Ev` default); Ghidra's
// signature is Update(SuperTrainingEvent*, void*).
#include <App/Event/SuperTrainingEvent.h>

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
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk1c);

bool App::Event::SuperTrainingEvent::Update(void* pArg)
{
    return func_004b78e4(((EventArgView*)pArg)->dwUnk14, m_process1c) == 0;
}
