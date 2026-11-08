// Savedata::WeatherSave slot +0x0c (vfunc_3): returns the payload size 0x120
//
// Retail span 0x0044e19c (8 bytes).
#include <nn/types.h>
#include <Savedata/WeatherSave.h>

s32 Savedata::WeatherSave::vfunc_3()
{
    return kPayloadSize;
}
