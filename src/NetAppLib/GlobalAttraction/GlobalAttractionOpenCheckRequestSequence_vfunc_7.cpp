// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::vfunc_7
// @ 0x004707d0 (12-byte retail span).
// Fails the sequence: the state word at +0x1c becomes 4.
//
// Image symbol: _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7vfunc_7Ev
//
// Lane: cpp. One constant store at retail's state offset.
#include <NetAppLib/GlobalAttraction/GlobalAttractionOpenCheckRequestSequence.h>

namespace NetAppLib
{
namespace GlobalAttraction
{
void GlobalAttractionOpenCheckRequestSequence::vfunc_7()
{
    *(u32*)((u8*)this + 0x1c) = 4;
}
} // namespace GlobalAttraction
} // namespace NetAppLib
