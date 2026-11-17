// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::vfunc_4 @ 0x0043894c
// (44-byte retail span, 0x0043894c..0x00438978).
// Slot 4 of the word-selection event: reports the event finished when
// func_004b78e4 no longer matches the argument's +0x14 word against the event's
// +0x20 word.
//
// Image symbol: _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEvent7vfunc_4Ev
//
// The class has no header yet and the pin spells the slot's arity as none (`Ev`)
// although retail reads the argument object from r1, so the definition sits in
// front of the pinned name with C linkage.

#include <nn/types.h>

namespace
{
// The event object; +0x20 is the word slot 4 polls.
struct SelectWordEventView
{
    u8 m_unk00[0x20]; // 0x00
    u32 dwUnk20;      // 0x20
};

// The argument the game manager passes to slot 4; +0x14 is the value compared
// against the event's word.
struct EventArgView
{
    u8 m_unk00[0x14]; // 0x00
    u32 dwUnk14;      // 0x14
};
} // namespace

// Identity unknown: compares the two words and returns 0 when they match.
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk20);

extern "C" bool _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEvent7vfunc_4Ev(SelectWordEventView* pEvent,
                                                                                      EventArgView* pArg)
{
    bool isFinished = false;

    if (func_004b78e4(pArg->dwUnk14, pEvent->dwUnk20) == 0)
    {
        isFinished = true;
    }
    return isFinished;
}
