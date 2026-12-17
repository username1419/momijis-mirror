// gfl2::system::Date::GetNowRaw @ 0x00177298 (92-byte retail span,
// 0x00177298..0x001772f4: the 84-byte body plus its 2-word pool, then the pad
// up to the next entry).
// Current time in raw date time units: the boot-time base g_Date_RawTimeBase
// (0x0069ca00) plus the tick delta ConvertTickToRawTime converts to
// microseconds.
//
// Image symbol: _ZN4gfl26system4Date9GetNowRawEPy
//
// Lane: semantic. Retail converts the tick delta into the lower stack slot and
// loads the base into the upper one; armcc does the opposite and keeps the 1e6
// constant in ip from the umull chain instead of loading it (r0/ip in retail),
// so the body differs from the call onward. Reading the base as one 8-byte word
// (`*(u64*)&g_Date_RawTimeBase`) is what keeps the section inside the span: the
// two-word form costs a third pool word.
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
        u64 now = *(u64*)&g_Date_RawTimeBase; // the boot-time base at 0x0069ca00
        AddScaledTickDelta((s64*)&now, &delta);
        *pOut = now;
    }
} // namespace system
} // namespace gfl2
