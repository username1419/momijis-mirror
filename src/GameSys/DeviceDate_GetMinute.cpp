// GameSys::DeviceDate::GetMinute @ 0x004bf508 (retail span 0x004bf508..0x004bf510,
// 8 bytes).
// Vtable slot 0x0c: forwards to gfl2::system::Date::GetMinute on the date
// embedded at +0x08.
//
// Image symbol: _ZNK7GameSys10DeviceDate9GetMinuteEv
//
// Lane: cpp. A member tail call on the embedded date is `add r0, r0, #8` plus
// the branch; the date is an untyped image range here, so its accessor is the
// stub at 0x004949d0 rather than the gfl2 header's member (which has no image
// symbol of its own).

#include <GameSys/DeviceDate.h>

extern "C" u16 func_004949d0(const void* pDate); // gfl2::system::Date::GetMinute

namespace GameSys
{
    u16 DeviceDate::GetMinute() const
    {
        return func_004949d0((const void*)&m_date);
    }
} // GameSys
