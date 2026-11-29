// Savedata::RandomGroup slot +0x08 (GetPayload): returns the payload pointer (this + 4)
//
// Retail span 0x0044e09c (8 bytes).
#include <nn/types.h>
#include <Savedata/RandomGroup.h>

void* Savedata::RandomGroup::GetPayload()
{
    return m_payload04;
}
