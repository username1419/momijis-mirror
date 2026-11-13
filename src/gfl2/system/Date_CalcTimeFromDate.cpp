// gfl2::system::Date::CalcTimeFromDate @ 0x001771c0 (112-byte retail span,
// 0x001771c0..0x00177230: 100 bytes of code plus the 60000 / 3600000 / 86400000
// pool words).
//
// Raw millisecond value for a calendar date and time, in the same 2000-01-01
// epoch as CalcDaysFromDate.
//
// Image symbol: _ZN4gfl26system4Date16CalcTimeFromDateEPyiiiiiii
//
// Lane: semantic. Same arithmetic and the same 0x70 size, but retail accumulates
// days -> hours -> minutes -> seconds -> milliseconds with two `smlal` pairs and
// stores the two halves with separate `str`; armcc folds the millisecond term
// into the final `adc` and uses one `strd`, so the bodies differ from +0x1 on.
#include <gfl2/system/Date.h>

namespace gfl2
{
namespace system
{
    void Date::CalcTimeFromDate(u64* pOut, s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second,
                                s32 millisecond)
    {
        s32 days = CalcDaysFromDate(year, month, day);
        *pOut =
            (s64)days * 86400000 + (s64)hour * 3600000 + (s64)minute * 60000 + (s64)second * 1000 + (s64)millisecond;
    }
} // namespace system
} // namespace gfl2
