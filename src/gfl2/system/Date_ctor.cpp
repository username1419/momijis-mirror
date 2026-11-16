// gfl2::system::Date::Date @ 0x003673e8 (16-byte retail span,
// 0x003673e8..0x003673f8): zero the 64-bit raw-time value at +0x0. The calendar
// fields at +0x8 and above are left untouched.
//
// Image symbol: _ZN4gfl26system4DateC1Ev
#include <gfl2/system/Date.h>

namespace gfl2
{
namespace system
{
    Date::Date()
    {
        // Retail clears both words with one stm; spelling the two members
        // separately makes armcc materialise the second zero on its own.
        *(u64*)this = 0;
    }
} // namespace system
} // namespace gfl2
