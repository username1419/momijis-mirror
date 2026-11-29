// Returns the payload pointer (this + 4).
//
// Retail span 0x00459368 (8 bytes).
#include <nn/types.h>
#include <Savedata/Fashion.h>

void* Savedata::Fashion::GetPayload()
{
    return m_payload04;
}
