// Savedata::LiveMatchData slot +0x08 (GetData): returns the payload pointer (this + 4)
//
// Retail span 0x00450000 (8 bytes).
#include <nn/types.h>
#include <Savedata/LiveMatchData.h>

void* Savedata::LiveMatchData::GetData()
{
    return m_payload04;
}
