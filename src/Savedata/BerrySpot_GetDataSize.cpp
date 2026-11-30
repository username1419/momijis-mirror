// Savedata::BerrySpot slot +0x0c: 64 plots of 4 bytes = 0x100.
//
// Retail span 0x0045ae88 (8 bytes).
// Image symbol: _ZN8Savedata9BerrySpot11GetDataSizeEv
#include <Savedata/BerrySpot.h>

s32 Savedata::BerrySpot::GetDataSize()
{
    return kPayloadSize;
}
