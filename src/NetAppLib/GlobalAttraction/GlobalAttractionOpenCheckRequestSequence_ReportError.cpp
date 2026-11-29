// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::ReportError @ 0x00470bb8
// (12-byte retail span, 0x00470bb8..0x00470bc4).
//
// ReportError, the sequence's failure callback: it moves the sequence to state 4
// (failed) and returns nothing. The state word it writes is the one every other
// slot of the class reads at +0x1c, inside the block the header keeps as
// m_unk04[0x20].
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7ReportErrorEv
#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

namespace NetAppLib
{
namespace GlobalAttraction
{
    void GlobalAttractionOpenCheckRequestSequence::ReportError()
    {
        // +0x1c is the sequence state; the header models 0x04..0x23 as one block.
        *(u32*)((u8*)this + 0x1c) = 4;
    }
} // namespace GlobalAttraction
} // namespace NetAppLib
