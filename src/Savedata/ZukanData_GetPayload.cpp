// Savedata::ZukanData slot +0x8: payload pointer (this + 4).
//
// Retail span 0x0045ce9c (8 bytes).
// Image symbol: _ZN8Savedata9ZukanData10GetPayloadEv
#include <nn/types.h>
#include <Savedata/ZukanData.h>

void* Savedata::ZukanData::GetPayload()
{
    return m_payload04;
}
