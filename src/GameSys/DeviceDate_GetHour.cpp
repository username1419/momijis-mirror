// GameSys::DeviceDate::GetHour @ 0x004bf500 (retail span 0x004bf500..0x004bf508,
// 8 bytes).
// GameSys::DeviceDate primary vtable slot 0x08: reads the hour out of the
// embedded gfl2::system::Date at +0x08.
//
// Image symbol: _ZNK7GameSys10DeviceDate7GetHourEv

#include <GameSys/DeviceDate.h>

// The header models the embedded date as an untyped byte block, so the inherited
// accessor is called through its image symbol at the object offset retail uses.
extern "C" u8 _ZN4gfl26system4Date7GetHourEv(void* pThis);

u8 GameSys::DeviceDate::GetHour() const
{
    return _ZN4gfl26system4Date7GetHourEv((u8*)this + 8);
}
