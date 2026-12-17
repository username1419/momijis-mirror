// GameSys::DeviceDate vtable slot 0x1c: returns the address of the embedded
// gfl2::system::Date at +0x08.
//
// Retail span 0x004bf4f0..0x004bf4f8 (8 bytes).
#include <GameSys/DeviceDate.h>

void* GameSys::DeviceDate::GetDate()
{
    return (void*)&m_date;
}
