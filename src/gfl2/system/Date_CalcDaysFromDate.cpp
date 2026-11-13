// gfl2::system::Date::CalcDaysFromDate @ 0x00176db0 (244-byte retail span,
// 0x00176db0..0x00176ea4; retail's fourth reciprocal word is the first word past
// the span, at 0x00176ea4).
//
// Day count for a calendar date, with a 2000-01-01 epoch and March-based months
// so that the leap day lands at the end of the year and every year has the same
// shape. The leap flag is isLeap(2000 + yearOffset) for the calendar year the
// March-based year starts in; that is 1 across the whole 2000..2099 range, so
// only yearOffset < 0 takes the century-rule branch.
//
// Image symbol: _ZN4gfl26system4Date16CalcDaysFromDateEiii
//
// Lane: semantic. Retail's own body is 4 bytes longer (0xe8 of code): it
// materialises the non-negative leap flag twice, once inline and once in a
// shared `mov r1,#1` tail, while armcc keeps the flag in ip and inverts the
// equality branches. Same arithmetic; the compiled section fills the 244-byte
// span. Naming these constants in an enum instead changes armcc's fold (16 bytes
// shorter, and a different divide sequence), so they stay literal.
#include <gfl2/system/Date.h>

namespace gfl2
{
namespace system
{
    s32 Date::CalcDaysFromDate(s32 year, s32 month, s32 day)
    {
        s32 yearOffset = year - 2000;
        s32 dayIndex = day - 1;
        s32 monthIndex;
        if (month <= 2)
        {
            monthIndex = month + 9;
            yearOffset--;
        }
        else
        {
            monthIndex = month - 3;
        }

        // yearOffset < 0 is before 2000, where the full century rule applies.
        s32 leap = 1;
        if (yearOffset < 0)
        {
            if ((yearOffset % 400) == 0)
            {
                leap = 1;
            }
            else
            {
                leap = ((yearOffset % 100) != 0) && ((yearOffset & 3) == 0);
            }
        }

        // 146097 = days per 400 years, 1461 = days per 4 years, and
        // (153 * monthIndex + 2) / 5 = days elapsed at the start of March-based
        // month monthIndex.
        s32 days = (yearOffset / 100) * 146097 / 4 + ((yearOffset % 100) * 1461) / 4 + (153 * monthIndex + 2) / 5;
        days += dayIndex;
        days += leap;
        return days + 59; // 2000-01-01 is day 0, so 2000-03-01 (March-based day 0) is day 59
    }
} // namespace system
} // namespace gfl2
