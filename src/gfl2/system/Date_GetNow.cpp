// gfl2::system::Date::GetNow @ 0x003671d0 (28-byte retail span,
// 0x003671d0..0x003671ec: 24 bytes of code plus the cache-address pool word).
//
// Copies the cached 64-bit current time (milliseconds since 2000-01-01) into
// `date`. The cache is the 8-byte value at 0x0066f030; a null destination is
// ignored.
//
// Image symbol: _ZN4gfl26system4Date6GetNowEPS1_
#include <gfl2/system/Date.h>
#include <static_variables.h>

namespace gfl2
{
namespace system
{
    void Date::GetNow(Date* date)
    {
        if (date != NULL)
        {
            u64 now = var_0066f030;
            date->low = (u32)now;
            date->high = (u32)(now >> 32);
        }
    }
} // namespace system
} // namespace gfl2
