// Returns the payload pointer (this + 8).
//
// Retail span 0x00459c64 (8 bytes).
#include <nn/types.h>
#include <Savedata/MyStatus.h>

void* Savedata::MyStatus::GetPayload()
{
    return m_payload08;
}
