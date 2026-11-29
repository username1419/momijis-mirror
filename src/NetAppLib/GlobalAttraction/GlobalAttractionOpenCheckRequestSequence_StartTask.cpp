// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::StartTask @ 0x004709ac
// (12-byte retail span, 0x004709ac..0x004709b8; the whole span is the body).
// StartTask for the "is this attraction open" request. The sequence cannot be
// started, so it only records the failed state (4) in the state word at +0x1c and
// returns; Update and the report callbacks are then never driven from this path.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7StartTaskEv

#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

namespace NetAppLib
{
namespace GlobalAttraction
{
    void GlobalAttractionOpenCheckRequestSequence::StartTask()
    {
        // The header keeps 0x04..0x23 as one untyped blob, so the state word is
        // reached by offset; the sequence's Update switch is what reads it.
        *(u32*)((u8*)this + 0x1c) = 4;
    }
} // namespace GlobalAttraction
} // namespace NetAppLib
