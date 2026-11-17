// NetEvent::JoinFestaAttractionResult::JoinFestaAttractionResultEvent::vfunc_4 @
// 0x00439c98 (44-byte retail span, 0x00439c98..0x00439cc4).
// Slot 4 of the attraction result event: reports the event finished when
// func_004b78e4 no longer matches the argument's +0x14 word against the event's
// +0x268 word.
//
// Image symbol: _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEvent7vfunc_4Ev
//
// The class has no header yet and the pin spells the slot's arity as none (`Ev`)
// although retail reads the argument object from r1, so the definition sits in
// front of the pinned name with C linkage.

#include <nn/types.h>

namespace
{
// The event object; +0x268 is the word slot 4 polls.
struct JoinFestaAttractionResultEventView
{
    u8 m_unk00[0x268]; // 0x00
    u32 dwUnk268;      // 0x268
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
extern "C" u32 func_004b78e4(u32 dwUnk14, u32 dwUnk268);

extern "C" bool _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEvent7vfunc_4Ev(
    JoinFestaAttractionResultEventView* pEvent, EventArgView* pArg)
{
    bool isFinished = false;

    if (func_004b78e4(pArg->dwUnk14, pEvent->dwUnk268) == 0)
    {
        isFinished = true;
    }
    return isFinished;
}
