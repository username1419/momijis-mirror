// gfl2::system::Date::GetTimeFromDate @ 0x001772f8 (48-byte retail span,
// 0x001772f8..0x00177328).
//
// Out-parameter wrapper around CalcTimeFromDate; callers pass 2000,1,1,0,0,0,0
// to get the epoch they subtract from.
//
// Image symbol: _ZN4gfl26system4Date15GetTimeFromDateEPyiiiiiii
//
// Lane: semantic. Same size and same calls, but retail forwards its four stack
// arguments and copies the result with ldm/stm, while armcc uses a 16-byte
// vldmia/vstmia block copy and a `strd`; first difference at +0x0.
#include <gfl2/system/Date.h>

namespace gfl2
{
namespace system
{
    void Date::GetTimeFromDate(u64* pOut, s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second,
                               s32 millisecond)
    {
        u64 time;
        CalcTimeFromDate(&time, year, month, day, hour, minute, second, millisecond);
        *pOut = time;
    }
} // namespace system
} // namespace gfl2
