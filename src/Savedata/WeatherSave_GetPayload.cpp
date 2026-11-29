// Savedata::WeatherSave slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x0044e220 (8 bytes).
#include <nn/types.h>
#include <Savedata/WeatherSave.h>

void* Savedata::WeatherSave::GetPayload()
{
    return m_payload04;
}
