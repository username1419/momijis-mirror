// gfl2::system::Date::AddScaledTickDelta @ 0x00177330 (48-byte retail span,
// 0x00177330..0x00177360): add a microsecond delta, divided down to
// milliseconds, to a raw-time accumulator.
//
// Image symbol: _ZN4gfl26system4Date18AddScaledTickDeltaEPxS2_
//
// Lane: semantic. Retail's body actually runs on to 0x001773ec: the function
// table cuts it at 0x00177360 into a 48-byte head and one 140-byte continuation
// that also holds the two pool words. Retail inlines the division by 1e6 as a
// 64-bit reciprocal multiply (0x431bde82d7b634db >> 18, followed by the rounding
// fixup); armcc emits a call to the 64-bit divide helper instead. Same quotient,
// and the compiled section fills the table's 48-byte window.
#include <gfl2/system/Date.h>

namespace gfl2
{
namespace system
{
    void Date::AddScaledTickDelta(s64* pTime, s64* pDeltaUs)
    {
        *pTime += *pDeltaUs / 1000000;
    }
} // namespace system
} // namespace gfl2
