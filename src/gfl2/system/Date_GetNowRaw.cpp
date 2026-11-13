// gfl2::system::Date::GetNowRaw @ 0x00177298 (92-byte retail span,
// 0x00177298..0x001772f4: the 88-byte body plus the 2-word pool).
// Current time in raw date time units: the boot-time base at 0x0069ca00 plus
// the tick delta ConvertTickToRawTime converts to microseconds.
//
// Image symbol: _ZN4gfl26system4Date9GetNowRawEPy
//
// Lane: semantic. Retail keeps the converted delta in the lower stack slot and
// the boot-time base above it, loads the 1e6 constant into ip and zeroes r3;
// this source makes armcc use the opposite slot order and r3/r2 (declaring the
// base first or the delta first makes no difference), so the body differs from
// the call onward.
#include <gfl2/system/Date.h>
#include <static_variables.h>

namespace gfl2
{
namespace system
{
    void Date::GetNowRaw(u64* pOut)
    {
        // Retail converts the tick delta before reading the base; the stack slot
        // each 64-bit value lands in is armcc's choice.
        s64 delta = (s64)ConvertTickToRawTime() * 1000000;
        u64 now = *(u64*)&var_0069ca00; // 0x0069ca00, boot-time base
        AddScaledTickDelta((s64*)&now, &delta);
        *pOut = now;
    }
} // namespace system
} // namespace gfl2
