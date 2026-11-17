// GameSys::AlolaTime vtable slot 0x1c: returns the address of the embedded
// gfl2::system::Date at +0x08.
//
// Retail span 0x004bf5f0..0x004bf5f8 (8 bytes).
#include <GameSys/AlolaTime.h>

void* GameSys::AlolaTime::GetDate()
{
    return m_date;
}
