// Returns the payload pointer (this + 8).
//
// Retail span 0x00457a24 (8 bytes).
#include <nn/types.h>
#include <Savedata/Footer.h>

void* Savedata::Footer::GetPayload()
{
    return &m_payload;
}
