// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::ReportValue
// @ 0x00470bac (12-byte retail span, 0x00470bac..0x00470bb8).

// ReportValue slot +0x18: whatever value the server reports, the sequence gives
// up and moves its state word at +0x1c to 4.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7ReportValueEv

#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

namespace NetAppLib
{
namespace GlobalAttraction
{
    void GlobalAttractionOpenCheckRequestSequence::ReportValue()
    {
        u8* pThis = (u8*)this;

        *(u32*)(pThis + 0x1c) = 4; // sequence state, not named in the class header
    }
} // namespace GlobalAttraction
} // namespace NetAppLib
