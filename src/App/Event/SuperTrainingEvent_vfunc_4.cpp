// App::Event::SuperTrainingEvent::vfunc_4 @ 0x002ddcc0 (36-byte retail span,
// 0x002ddcc0..0x002ddce4).
// Slot 4 of the event: reports the event finished once the process it created at
// +0x1c is no longer the one the game manager passes in through the argument
// object's +0x14 word.
//
// Image symbol: _ZN3App5Event18SuperTrainingEvent7vfunc_4Ev
//
// Lane: exact. The pin spells the slot's arity as none (`Ev`), but retail reads
// the argument object from r1, so the C-linkage definition below declares it in
// front of the pinned name. Re-pinning the slot to `...vfunc_4EPv`
// (replace_stub.py + gen_stubs.py, notes/asm_to_cpp.md) is the proper fix.
#include <App/Event/SuperTrainingEvent.h>

namespace
{
// The event object; +0x1c holds the process slot 4 polls.
struct SuperTrainingEventView
{
    u8 m_unk00[0x1c]; // 0x00
    u32 dwUnk1c;      // 0x1c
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
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk1c);

extern "C" bool _ZN3App5Event18SuperTrainingEvent7vfunc_4Ev(void* pThis, void* pArg)
{
    SuperTrainingEventView* pEvent = (SuperTrainingEventView*)pThis;
    u32 dwUnk1c = pEvent->dwUnk1c;
    return func_004b78e4(((EventArgView*)pArg)->dwUnk14, dwUnk1c) == 0;
}
